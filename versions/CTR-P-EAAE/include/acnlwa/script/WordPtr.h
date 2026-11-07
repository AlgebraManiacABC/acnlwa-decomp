#ifndef ACNLWA_SCRIPT_WORDPTR_H
#define ACNLWA_SCRIPT_WORDPTR_H

#include "acnlwa/script/IWord.h"
#include "types.h"

namespace script {

class helper {
    public:
    helper(char p1, int p2) : unk_0x0(p1), unk_0x4(p2), unk_0x8(p2) {}
    char unk_0x0;
    int unk_0x4;
    int unk_0x8;
};

class WordPtr : public ::script::IWord {
public:
    WordPtr(ushort * val) : word(val), capacity(1) {}
    virtual ~WordPtr();
    virtual ushort * VF02();
    virtual ushort * VF03();
    virtual uint VF04();
    virtual void VF05(WordPtr * wp);
    virtual void VF06();
    virtual void VF07();
    virtual void VF08(ushort c, uint n);
    virtual helper * VF09();
    virtual helper * VF10();
    virtual uint VF11();
	
	private:
	ushort * word; // 0x4
	uint capacity; // 0x8
};

static inline void callVF05(WordPtr * w, WordPtr * r1) { w->VF05(r1); }
static inline void callVF07(WordPtr * w) { w->VF07(); }

}  // namespace script

#endif  // ACNLWA_SCRIPT_WORDPTR_H
