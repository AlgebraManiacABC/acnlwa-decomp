#ifndef ACNLWA_SCRIPT_UIINSERT_H
#define ACNLWA_SCRIPT_UIINSERT_H

#include "acnlwa/script/Insert.h"

namespace script {

class UiInsert : public ::script::Insert {
public:
    virtual ~UiInsert();
    virtual void VF02();
    virtual void VF49();
    virtual void VF50();
    virtual void VF51();
    virtual void VF52();
    virtual void VF53();
    virtual void VF54();
    virtual void VF65();
    virtual void VF73();
    virtual void VF85();
    virtual void VF86();
    virtual void VF93();
    virtual WordNumDigit * VF119();
    virtual WordFix<33u> * VF120();
    virtual WordFix<33u> * VF121();
    virtual WordNumDigit * VF122();
    virtual WordNumDigit * VF123();
    virtual WordNumDigit * VF124();
    virtual WordPtr * VF135();
    virtual WordFix<13u> * VF143();
    virtual WordFix<12u> * VF155();
    virtual WordFix<13u> * VF156();
    virtual WordFix<22u> * VF163(uint);
    virtual void VF189();
    virtual void VF190();
	
	private:
	uint unk_0x11cd0;
	WordNumDigit unk_0x11cd4;
	WordFix<33u> unk_0x11d18;
	WordFix<33u> unk_0x11d74;
	WordNumDigit unk_0x11dd0;
	WordNumDigit unk_0x11e14;
	WordNumDigit unk_0x11e58;
	WordFix<13u> unk_0x11e9c;
	WordFix<12u> unk_0x11ed0;
	WordFix<13u> unk_0x11f00;
	WordFix<22u> unk_0x11f34[0xa];
};

}  // namespace script

#endif  // ACNLWA_SCRIPT_UIINSERT_H
