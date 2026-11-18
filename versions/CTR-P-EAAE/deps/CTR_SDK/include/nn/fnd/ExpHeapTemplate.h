#ifndef NN_FND_EXPHEAPTEMPLATE_H
#define NN_FND_EXPHEAPTEMPLATE_H

#include "nn/fnd/ExpHeapBase.h"
#include "nn/fnd/fnd_Allocator.h"

namespace nn {
namespace fnd {

template <typename T0>
class ExpHeapTemplate : public ::nn::fnd::ExpHeapBase, private T0::LockObject {
public:
    class Allocator : public ::nn::fnd::IAllocator {
    public:
        virtual void* Allocate(size_t size, s32 alignment);
        virtual void  Free(void* p);
        virtual ~Allocator();
    };

    virtual ~ExpHeapTemplate();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
};

template <typename T0>
void* ExpHeapTemplate<T0>::Allocator::Allocate(size_t size, s32 alignment) { return 0; }

template <typename T0>
void ExpHeapTemplate<T0>::Allocator::Free(void* p) {}

template <typename T0>
ExpHeapTemplate<T0>::Allocator::~Allocator() {}

template <typename T0>
ExpHeapTemplate<T0>::~ExpHeapTemplate() {}

template <typename T0>
void ExpHeapTemplate<T0>::VF02() {}

template <typename T0>
void ExpHeapTemplate<T0>::VF03() {}

template <typename T0>
void ExpHeapTemplate<T0>::VF04() {}

template <typename T0>
void ExpHeapTemplate<T0>::VF05() {}

template <typename T0>
void ExpHeapTemplate<T0>::VF06() {}


}  // namespace fnd
}  // namespace nn

#endif  // NN_FND_EXPHEAPTEMPLATE_H
