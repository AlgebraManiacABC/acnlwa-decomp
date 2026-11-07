#ifndef ACNLWA_SCRIPT_WORDNUMDIGIT_H
#define ACNLWA_SCRIPT_WORDNUMDIGIT_H

#include "acnlwa/script/WordFix.h"

namespace script {

class WordNumDigit : public ::script::WordFix<19u> {
public:
    virtual ~WordNumDigit() {}
    virtual void VF07();
	
	char unk_0x3e;
	uint unk_0x40;
};

}  // namespace script

#endif  // ACNLWA_SCRIPT_WORDNUMDIGIT_H
