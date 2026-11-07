#include "acnlwa/script/TalkInsert.h"

namespace script {

TalkInsert::~TalkInsert() {}

void TalkInsert::VF02() {}

void TalkInsert::VF18() {}

void TalkInsert::VF49() {}

void TalkInsert::VF50() {}

void TalkInsert::VF51() {}

void TalkInsert::VF52() {}

void TalkInsert::VF53() {}

void TalkInsert::VF54() {}

void TalkInsert::VF65() {}

void TalkInsert::VF73() {}

void TalkInsert::VF85() {}

void TalkInsert::VF86() {}

void TalkInsert::VF93() {}

void TalkInsert::VF102() {}

WordNumDigit * TalkInsert::VF119()
{
	return &unk_0x11cd4;
}

WordFix<33u> * TalkInsert::VF120()
{
	return &unk_0x11d18;
}

WordFix<33u> * TalkInsert::VF121()
{
	return &unk_0x11d74;
}

WordNumDigit * TalkInsert::VF122()
{
	return &unk_0x11dd0;
}

WordNumDigit * TalkInsert::VF123()
{
	return &unk_0x11e14;
}

WordNumDigit * TalkInsert::VF124()
{
	return &unk_0x11e58;
}

WordPtr * TalkInsert::VF135()
{
	return &unk_0x11e9c;
}

WordFix<13u> * TalkInsert::VF143()
{
	return &unk_0x11ec8;
}

WordFix<12u> * TalkInsert::VF155()
{
	return &unk_0x11efc;
}

WordFix<13u> * TalkInsert::VF156()
{
	return &unk_0x11f2c;
}

WordFix<22u> * TalkInsert::VF163(uint r1)
{
	return &unk_0x11f60[r1];
}

WordPtr * TalkInsert::VF172()
{
	return &unk_0x12208;
}

void TalkInsert::VF189() {}

void TalkInsert::VF190() {}

}  // namespace script
