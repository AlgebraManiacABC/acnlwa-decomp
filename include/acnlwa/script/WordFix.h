#ifndef ACNLWA_SCRIPT_WORDFIX_H
#define ACNLWA_SCRIPT_WORDFIX_H

#include "acnlwa/script/WordPtr.h"
#include <new>

namespace script {

template <unsigned int T0>
class WordFix : public ::script::WordPtr {
public:
    WordFix() : WordPtr(&unk_0x18, T0), unk_0x0c(4, -1) { unk_0x18[0] = 0; }
    virtual ~WordFix() {}
    virtual void VF05(WordPtr * wp);
    virtual void VF07();
    virtual helper * VF09();
    virtual helper * VF10();
	
    helper unk_0x0c;
    ushort unk_0x18[T0];
};

template <unsigned int T0>
void WordFix<T0>::VF05(WordPtr * wp)
{
    this->WordPtr::VF05(wp);
    helper * h = wp->VF10();
    if(h)
    {
        new (&unk_0x0c) helper(*h);
        return;
    }
    unk_0x0c.unk_0x0 = 4;
    unk_0x0c.unk_0x4 = -1;
    unk_0x0c.unk_0x8 = -1;
}

template <unsigned int T0>
void WordFix<T0>::VF07()
{
	this->WordPtr::VF07();
	new (&unk_0x0c) helper(4, -1);
}

template <unsigned int T0>
helper * WordFix<T0>::VF09()
{
	return &unk_0x0c;
}

template <unsigned int T0>
helper * WordFix<T0>::VF10()
{
	return &unk_0x0c;
}


}  // namespace script

#endif  // ACNLWA_SCRIPT_WORDFIX_H
