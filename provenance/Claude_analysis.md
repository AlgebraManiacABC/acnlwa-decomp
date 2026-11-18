# Claude_analysis

Symbols tagged `Claude_analysis` in [`versions/CTR-P-EAAE/symbols/*.csv`](../versions/CTR-P-EAAE/symbols/) were
identified by Claude from the code alone. None is confirmed by a symbol
table, so all are `Placeholder=true`. Note here the evidence for each.

## `__hardfp_*` math functions

These sit directly before `__hardfp_cosf` (named by `bowling`), after
`__ARM_fpclassifyf` (`SM2012`), and in alphabetical order:
`acosf`, `asinf`, `atan2f`, `cosf`. That ordering is consistent with the
members of one runtime library being linked together. Like `__hardfp_cosf`,
all three pass and return floats in VFP registers (the hard-float ABI that
the `__hardfp_` prefix denotes), and each is made up largely of VFP
instructions.

| Address    | Symbol            |
|------------|-------------------|
| `00779d40` | `__hardfp_acosf`  |
| `00779e6c` | `__hardfp_asinf`  |
| `00779fa4` | `__hardfp_atan2f` |

### `__hardfp_acosf`
- Calls `sqrtf` and `__set_errno` (the `EDOM` path for `|x| > 1`).
- Loads `1.570312` (`0x3fc90000`, the high part of π/2) and `3.140625`
  (`0x40490000`, the high part of π): acos returns values in `[0, π]`.
- Uses the same arcsine polynomial coefficients as `__hardfp_asinf`
  (`0.1666667` ≈ 1/6, `0.07498761`, `0.04502022`, `0.0383283`,
  `0.02643336`), since acos is computed through asin.

### `__hardfp_asinf`
- Calls `sqrtf`, `__set_errno` and `__ARM_fpclassifyf`.
- Loads the arcsine series coefficients listed above, starting with 1/6
  (asin x = x + x³/6 + …).

### `__hardfp_atan2f`
- Calls `__ARM_fpclassifyf` to handle the zero, infinity and NaN cases.
- Loads the arctangent series coefficients `-0.3333333` ≈ -1/3, `0.1999831`
  ≈ 1/5, `-0.1422922`, `0.1043559`, `-0.05607336` (atan x = x − x³/3 + x⁵/5
  − …), and `0.463623`, the high part of atan(1/2).
- Unlike `acosf`/`asinf` it never calls `__set_errno`: atan2 has no domain
  error.

## `nn::fnd::IAllocator` overrides

Three classes derive from `nn::fnd::IAllocator`, whose only virtuals are
`void* Allocate(size_t, s32)` and `void Free(void*)`, in that order. Each
class's vtable is `[VF00, VF01, D1, D0]`, so `VF00`/`VF01` occupy exactly the
two `IAllocator` slots ahead of the destructors.

| Address    | Symbol |
|------------|--------|
| `004dbbf8` | `_ZN35_GLOBAL__N__11_dNetCec_cpp_e2dae6a312CecAllocator8AllocateEji` |
| `004dbbd4` | `_ZN35_GLOBAL__N__11_dNetCec_cpp_e2dae6a312CecAllocator4FreeEPv` |
| `005b3e0c` | `_ZN5photo9Allocator8AllocateEji` |
| `005b3de8` | `_ZN5photo9Allocator4FreeEPv` |
| `007d27d0` | `_ZN2nn3fnd15ExpHeapTemplateINS_2os10LockPolicy6ObjectINS2_15CriticalSectionEEEE9Allocator8AllocateEji` |
| `007d27a0` | `_ZN2nn3fnd15ExpHeapTemplateINS_2os10LockPolicy6ObjectINS2_15CriticalSectionEEEE9Allocator4FreeEPv` |

### `ExpHeapTemplate<Object<CriticalSection>>::Allocator`
- Slot 0 enters the heap's `CriticalSection`, passes its two arguments
  (`r1`, `r2`) unchanged to
  `nn::fnd::ExpHeapBase::Allocate(unsigned int, int, unsigned char, AllocationMode, bool)`,
  leaves, and returns the pointer: `Allocate(size_t, s32)`.
- Slot 1 passes its one argument (`r1`) to the heap's free routine under the
  same lock and returns nothing: `Free(void*)`.

### `photo::Allocator`, `CecAllocator`
- Slot 0 forwards its arguments untouched to slot `+0x18` of another
  allocator object reached through a global (`00952c8c`, `009535e4`).
- Slot 1 returns early when its pointer argument is null, otherwise forwards
  it to the neighbouring slot `+0x1c` of the same object: the null-tolerant
  `Free` shape.
