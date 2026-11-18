#ifndef ACNLWA_PHOTO_ALLOCATOR_H
#define ACNLWA_PHOTO_ALLOCATOR_H

#include "nn/fnd/fnd_Allocator.h"

namespace photo {

class Allocator : public ::nn::fnd::IAllocator {
public:
    virtual void* Allocate(size_t size, s32 alignment);
    virtual void  Free(void* p);
    virtual ~Allocator();
};

}  // namespace photo

#endif  // ACNLWA_PHOTO_ALLOCATOR_H
