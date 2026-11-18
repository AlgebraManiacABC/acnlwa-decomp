#include "nn/fnd/fnd_Allocator.h"

namespace {

class CecAllocator : public ::nn::fnd::IAllocator {
public:
    virtual void* Allocate(size_t size, s32 alignment);
    virtual void  Free(void* p);
    virtual ~CecAllocator();
};

void* CecAllocator::Allocate(size_t size, s32 alignment) { return 0; }

void CecAllocator::Free(void* p) {}

CecAllocator::~CecAllocator() {}

}  // namespace
