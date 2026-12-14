#include "../../include/types.h"

undefined4 FUN_00100cfc(int *param_1)
{
    if ((param_1 != NULL) && (*param_1 != 0)) {
        return 0;
    }
    return 1;
}

int FUN_00100dc4(int param_1)
{
    int *piVar1;
    
    piVar1 = (int *)FUN_002f7a10();
    if ((int)((uint)*(byte *)(*piVar1 + param_1) << 0x1b) < 0) {
        return param_1 + 0x20;
    }
    return param_1;
}

int FUN_00100dde(int param_1)
{
    int *piVar1;
    
    piVar1 = (int *)FUN_002f7a10();
    if (((int)((uint)*(byte *)(*piVar1 + param_1) << 0x1c) < 0) && (param_1 != 0xdf)) {
        return param_1 + -0x20;
    }
    return param_1;
}

void FUN_001013c4(void)
{
    FUN_0010218c();
    return;
}

void *memcpy(void *dst, const void *src, unsigned int n);

void FUN_0010181c(void *param_1,void *param_2,int param_3)
{
    memcpy(param_1,param_2,param_3 << 1);
}

void FUN_00101826(undefined4 param_1,undefined4 param_2,int param_3)
{
    FUN_00150c2c(param_1,param_2,param_3 << 1);
    return;
}

uint FUN_00101a1e(void)
{
    uint uVar1;
    
    uVar1 = FUN_001024fe();
    return uVar1 & 1;
}

byte FUN_001024ec(int param_1)
{
    int *piVar1;
    
    piVar1 = (int *)FUN_002f7a10();
    return *(byte *)(*piVar1 + param_1) & 1;
}

uint FUN_001032ee(int param_1)
{
    return *(uint *)(param_1 + 0xc) & 0x80;
}

void FUN_0010af60(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    *(undefined1 *)param_1 = 0;
    return;
}

void FUN_0010b43c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
}

void FUN_0010c12c(void)
{
    FUN_002ffb64();
    return;
}

void FUN_0010c650(void)
{
    FUN_003007fc();
    return;
}

void FUN_00116f1a(undefined4 *param_1,undefined4 *param_2)
{
    if (param_1 != param_2) {
        *param_1 = *param_2;
        param_1[1] = param_2[1];
        param_1[2] = param_2[2];
    }
    return;
}

void FUN_00116f2c(void)
{
    thunk_FUN_007ca5e0_0030be88();
    return;
}

void FUN_00118a5c(void)
{
    thunk_FUN_007ca550_0030ce50();
    return;
}

uint FUN_001198e8(int param_1)
{
    return (uint)(*(int *)(param_1 + 0x2510) << 0x1e) >> 0x1f;
}

undefined4 FUN_00119fcc(int param_1)
{
    if (((*(uint *)(param_1 + 0x2510) & 1) != 0) && (-1 < (int)(*(uint *)(param_1 + 0x2510) << 0x1e)))
    {
        return 1;
    }
    return 0;
}

uint FUN_0011a1c8(int param_1)
{
    return *(uint *)(param_1 + 0x2510) & 1;
}

void FUN_0011b528(void)
{
    FUN_0031b25c();
    return;
}

uint FUN_0011b530(int param_1)
{
    return ((uint)*(ushort *)(param_1 + 0x1aa) << 0x19) >> 0x1f;
}

uint FUN_0011b56a(int param_1)
{
    return ((uint)*(ushort *)(param_1 + 0x1aa) << 0x1a) >> 0x1f;
}

uint FUN_002f7d68(uint param_1,int *param_2)
{
    if (*param_2 << 0x15 < 0) {
        param_1 &= 0xff;
    }
    else if (*param_2 << 0x17 < 0) {
        return param_1 & 0xffff;
    }
    return param_1;
}

void FUN_002f9b84(undefined4 param_1)
{
    NOP_002f9e18(8,param_1);
    return;
}

undefined4 FUN_002fe7dc(int *param_1)
{
    if (*param_1 != 0) {
        return 0;
    }
    *param_1 = 1;
    return 1;
}

void FUN_00307838(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    FUN_0011c120(param_2,param_1,8,param_3,param_4);
    return;
}

void *FUN_0011c0fa(void *param_1);
void _ZdaPv(void *p); /* operator delete[] */

void FUN_00307888(void *param_1)
{
    _ZdaPv(FUN_0011c0fa(param_1));
}

undefined4 FUN_0031b394(void)
{
    int *piVar1;
    
    piVar1 = (int *)FUN_002f7a10();
    if (*(char *)(*piVar1 + 0x101) != '\x01') {
        return 1;
    }
    return *(undefined4 *)(*piVar1 + 0x10b);
}

undefined4 _is_digit(int param_1)
{
    if (param_1 - 0x30U < 10) {
        return 1;
    }
    return 0;
}
