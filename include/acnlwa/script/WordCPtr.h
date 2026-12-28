#ifndef ACNLWA_SCRIPT_WORDCPTR_H
#define ACNLWA_SCRIPT_WORDCPTR_H

#include "acnlwa/script/IWord.h"
#include "types.h"

namespace script {

class WordCPtr : public ::script::IWord {
public:
    virtual ~WordCPtr();
    virtual ushort * VF02();
    virtual ushort * VF03();
    virtual uint VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
    virtual uint VF09();
    virtual uint VF10();
    virtual uint VF11();
	
	private:
	ushort * word; // 0x4
	uint capacity; // 0x8
};

}  // namespace script

#endif  // ACNLWA_SCRIPT_WORDCPTR_H
