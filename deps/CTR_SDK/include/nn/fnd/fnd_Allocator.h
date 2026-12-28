#pragma once

#include <stddef.h>
#include <nn/types.h>

namespace nn { namespace fnd {

class IAllocator
{
public:
    virtual void* Allocate(size_t, s32) = 0;
    virtual void  Free(void*) = 0;
};

}} // namespace nn::fnd
