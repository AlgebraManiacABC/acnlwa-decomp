#include "acnlwa/photo/Allocator.h"

namespace photo {

void* Allocator::Allocate(size_t size, s32 alignment) { return 0; }

void Allocator::Free(void* p) {}

Allocator::~Allocator() {}

}  // namespace photo
