#include "acnlwa/script/WordCPtr.h"

namespace script {

WordCPtr::~WordCPtr() {}

ushort * WordCPtr::VF02() { return 0; }

ushort * WordCPtr::VF03() { return word; }

uint WordCPtr::VF04() { return capacity; }

void WordCPtr::VF05() {}

void WordCPtr::VF06() {}

void WordCPtr::VF07() {}

void WordCPtr::VF08() {}

uint WordCPtr::VF09() { return 0; }

uint WordCPtr::VF10() { return 0; }

uint WordCPtr::VF11() { return 0; }

}  // namespace script
