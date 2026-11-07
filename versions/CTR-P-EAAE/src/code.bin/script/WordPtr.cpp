#include "acnlwa/script/WordPtr.h"
#include "types.h"

namespace script {

WordPtr::~WordPtr() {}

ushort * WordPtr::VF02()
{
	return word;
}

ushort * WordPtr::VF03()
{
	return word;
}

uint WordPtr::VF04()
{
	return capacity;
}

void WordPtr::VF05(WordPtr * wp) {}

void WordPtr::VF06() {}

void WordPtr::VF07() {

    if (word && capacity > 0)
    {
        ushort * wordEnd = word + capacity;
        for (ushort * scan = word; scan < wordEnd; scan++) *scan = 0;
    }
}

void WordPtr::VF08(ushort c, uint n)
{
    if (!word) return;
    if (capacity <= 0) return;
    if (n == 0 || n >= capacity) n = capacity - 1;
    ushort * wordEnd = word + n;
    for (ushort * scan = word; scan < wordEnd; scan++)
        *scan = c;
    *wordEnd = 0;
}

helper * WordPtr::VF09() { return 0; }

helper * WordPtr::VF10() { return 0; }

uint WordPtr::VF11() { return 0; }

}  // namespace script
