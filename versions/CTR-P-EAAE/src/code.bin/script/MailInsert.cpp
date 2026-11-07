#include "acnlwa/script/MailInsert.h"

namespace script {

MailInsert::~MailInsert() {}

void MailInsert::VF02() {}

void MailInsert::VF49() {}

void MailInsert::VF50() {}

void MailInsert::VF51() {}

void MailInsert::VF52() {}

void MailInsert::VF53() {}

void MailInsert::VF54() {}

void MailInsert::VF64() {}

void MailInsert::VF65() {}

void MailInsert::VF73() {}

void MailInsert::VF85() {}

void MailInsert::VF86() {}

void MailInsert::VF93() {}

void MailInsert::VF118() {}

WordNumDigit * MailInsert::VF119()
{
	return &unk_0x11cd4;
}

WordFix<33u> * MailInsert::VF120()
{
	return &unk_0x11d18;
}

WordFix<33u> * MailInsert::VF121()
{
	return &unk_0x11d74;
}

WordNumDigit * MailInsert::VF122()
{
	return &unk_0x11dd0;
}

WordNumDigit * MailInsert::VF123()
{
	return &unk_0x11e14;
}

WordNumDigit * MailInsert::VF124()
{
	return &unk_0x11e58;
}

WordFix<9u> * MailInsert::VF134()
{
	return &unk_0x11e9c;
}

WordPtr * MailInsert::VF135()
{
	return &unk_0x11ec8;
}

WordFix<13u> * MailInsert::VF143()
{
	return &unk_0x11efc;
}

WordFix<12u> * MailInsert::VF155()
{
	return &unk_0x11f28;
}

WordFix<13u> * MailInsert::VF156()
{
	return &unk_0x11f58;
}

WordFix<22u> * MailInsert::VF163(uint r1)
{
	return &unk_0x11f8c[r1];
}

WordPtr * MailInsert::VF188()
{
	return &unk_0x12234;
}

void MailInsert::VF189() {}

void MailInsert::VF190() {}

}  // namespace script
