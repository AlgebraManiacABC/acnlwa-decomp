#include "acnlwa/script/Insert.h"

namespace script {

extern uint DAT_0095debc;
extern void FUN_00312a4c(...);
extern void FUN_005edca8(...);
extern WordFix<1u> * FUN_005ea540(...);

void Insert::VF02() {}

void Insert::VF03(uint r1)
{
    WordNumDigit * e = &unk_0x0008[r1];
    e->VF07();
}

void Insert::VF04(uint r1)
{
    WordNumDigit * e = &unk_0x0448[r1];
    e->VF07();
}

void Insert::VF05(uint r1)
{
    callVF07(&unk_0x06f0[r1]);
}

void Insert::VF06(uint r1)
{
    WordFix<33u> * c = &unk_0x0a88[r1];
    c->VF07();
}

void Insert::VF07(uint r1)
{
    callVF07(&unk_0x0e20[r1]);
}

void Insert::VF08(uint r1)
{
    callVF07(&unk_0x10c8[r1]);
}

void Insert::VF09()
{
    callVF07(&unk_0x1370);
}

void Insert::VF10(uint r1)
{
    callVF07(&unk_0x13b4[r1]);
}

void Insert::VF11(uint r1)
{
    callVF07(&unk_0x165c[r1]);
}

void Insert::VF12()
{
    callVF07(&unk_0x1904);
}

void Insert::VF13()
{
    callVF07(&unk_0x1bbc);
}

void Insert::VF14()
{
    callVF07(&unk_0x1be8);
}

void Insert::VF15()
{
    callVF07(&unk_0x1c18);
}

void Insert::VF16()
{
    callVF07(&unk_0x2004);
}

void Insert::VF17()
{
    callVF07(&unk_0x2078);
}

void Insert::VF18()
{
	return;
}

void Insert::VF19(WordNumDigit * wnd, uint arg2)
{
    if (arg2 >= 0x10) return;
    WordNumDigit * e = &unk_0x0008[arg2];
    WordNumDigit * f = wnd;
    e->VF05(f);
    e->unk_0x3e = f->unk_0x3e;
    e->unk_0x40 = f->unk_0x40;
}

void Insert::VF20() {}

void Insert::VF21(uint month, uint i)
{
    if (month - 1 < 12)
    {
        FUN_00312a4c(DAT_0095debc, &unk_0x06f0[i], "STR_Month");
    }
}

void Insert::VF22() {}

void Insert::VF23() {}

void Insert::VF24() {}

void Insert::VF25() {}

void Insert::VF26() {}

void Insert::VF27(WordPtr * w)
{
    callVF05(&unk_0x1904, w);
}

void Insert::VF28(WordPtr * w)
{
    callVF05(&unk_0x1b90, w);
}

void Insert::VF29(WordPtr * w)
{
    callVF05(&unk_0x1bbc, w);
}

void Insert::VF30(WordPtr * w)
{
    callVF05(&unk_0x5b98, w);
}

void Insert::VF31(WordPtr * w)
{
    callVF05(&unk_0x5c18, w);
}

void Insert::VF32(WordPtr * w, uint i)
{
    if (i >= 0x17) return;
    WordFix<109u> * e = &unk_0x5c34[i];
    e->VF05(w);
}

void Insert::VF33(WordPtr * w, short r2, uint r3) {

    if (r2 < 0 || r2 >= 0xe || r3 >= 0xa) return;
    callVF05(&unk_0x7220[r2][r3], w);
}

void Insert::VF34(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<9u> * e = &unk_0xf790[r2];
    e->VF05(w);
}

void Insert::VF35(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<9u> * e = &unk_0xf948[r2];
    e->VF05(w);
}

void Insert::VF36(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<9u> * e = &unk_0xfb00[r2];
    e->VF05(w);
}

void Insert::VF37(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<33u> * e = &unk_0xfcb8[r2];
    e->VF05(w);
}

void Insert::VF38(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    callVF05(&unk_0x10050[r2], w);
}

void Insert::VF39(WordPtr * w)
{
	callVF05(&unk_0x10410, w);
}

void Insert::VF40(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<38u> * e = &unk_0x1046c[r2];
    e->VF05(w);
}

void Insert::VF41() {}

void Insert::VF42(WordPtr * w)
{
	callVF05(&unk_0x1088c, w);
}

void Insert::VF43(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<33u> * e = &unk_0x10928[r2];
    e->VF05(w);
}

void Insert::VF44(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<11u> * e = &unk_0x10cc0[r2];
    e->VF05(w);
}

void Insert::VF45(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<45u> * e = &unk_0x10ea0[r2];
    e->VF05(w);
}

void Insert::VF46(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    callVF05(&unk_0x11328[r2], w);
}

void Insert::VF47(WordPtr * w, uint r2)
{
    if (r2 >= 0xa) return;
    WordFix<45u> * e = &unk_0x117b0[r2];
    e->VF05(w);
}

void Insert::VF48(WordPtr * w)
{
	callVF05(&unk_0x11c38, w);
}

void Insert::VF55() {}

void Insert::VF56() {}

void Insert::VF57() {}

void Insert::VF58() {}

void Insert::VF59(uint r1)
{
	FUN_005edca8(this, &unk_0x0e20[r1]);
}

void Insert::VF60(uint r1)
{
	FUN_005edca8(this, &unk_0x10c8[r1]);
}

void Insert::VF61() {}

void Insert::VF62() {}

void Insert::VF63() {}

void Insert::VF64() {}

void Insert::VF66() {}

void Insert::VF67() {}

void Insert::VF68() {}

void Insert::VF69() {}

void Insert::VF70() {}

void Insert::VF71() {}

void Insert::VF72() {}

void Insert::VF74() {}

void Insert::VF75() {}

void Insert::VF76() {}

void Insert::VF77() {}

void Insert::VF78() {}

void Insert::VF79() {}

void Insert::VF80() {}

void Insert::VF81() {}

void Insert::VF82() {}

void Insert::VF83() {}

void Insert::VF84() {}

void Insert::VF87() {}

void Insert::VF88() {}

void Insert::VF89() {}

void Insert::VF90() {}

void Insert::VF91() {}

void Insert::VF92() {}

void Insert::VF94() {}

void Insert::VF95() {}

void Insert::VF96() {}

void Insert::VF97() {}

void Insert::VF98() {}

void Insert::VF99()
{
	FUN_005edca8(this, &unk_0x5c18);
}

void Insert::VF100() {}

void Insert::VF101() {}

void Insert::VF103() {}

void Insert::VF104() {}

void Insert::VF105() {}

void Insert::VF106() {}

void Insert::VF107() {}

void Insert::VF108() {}

void Insert::VF109() {}

void Insert::VF110() {}

void Insert::VF111() {}

void Insert::VF112() {}

void Insert::VF113() {}

void Insert::VF114() {}

void Insert::VF115() {}

void Insert::VF116() {}

void Insert::VF117() {}

WordNumDigit * Insert::VF125(uint r1)
{
	return &unk_0x0008[r1];
}

WordNumDigit * Insert::VF126(uint r1)
{
	return &unk_0x0448[r1];
}

WordFix<33u> * Insert::VF127(uint r1)
{
	return &unk_0x06f0[r1];
}


WordFix<33u> * Insert::VF128(uint r1)
{
	return &unk_0x0a88[r1];
}

WordNumDigit * Insert::VF129(uint r1)
{
	return &unk_0x0e20[r1];
}

WordNumDigit * Insert::VF130(uint r1)
{
	return &unk_0x10c8[r1];
}

WordFix<19u> * Insert::VF131()
{
	return &unk_0x1370;
}

WordNumDigit * Insert::VF132(uint r1)
{
	return &unk_0x13b4[r1];
}

WordNumDigit * Insert::VF133(uint r1)
{
	return &unk_0x165c[r1];
}

WordFix<9u> * Insert::VF134()
{
	return &unk_0x1904;
}

WordFix<9u> * Insert::VF136()
{
	return &unk_0x1930;
}

WordFix<9u> * Insert::VF137()
{
	return &unk_0x195c;
}

WordKey<9u,int> * Insert::VF138(uint r1)
{
	return &unk_0x1988[r1];
}

WordFix<9u> * Insert::VF139()
{
	return &unk_0x1b90;
}

WordFix<9u> * Insert::VF140()
{
	return &unk_0x1bbc;
}

WordFix<11u> * Insert::VF141()
{
	return &unk_0x1be8;
}

WordFix<9u> * Insert::VF142()
{
	return &unk_0x1c18;
}

WordFix<36u> * Insert::VF144(uint r1)
{
	return &unk_0x1c44[r1];
}

WordFix<45u> * Insert::VF145()
{
	return &unk_0x2004;
}

WordFix<45u> * Insert::VF146()
{
	return &unk_0x2078;
}

WordKey<29u,int> * Insert::VF147(uint r1)
{
	return &unk_0x20ec[r1];
}

WordKey<29u,int> * Insert::VF148(uint r1)
{
	return &unk_0x2484[r1];
}

WordKey<29u,int> * Insert::VF149(uint r1)
{
	return &unk_0x281c[r1];
}

WordKey<29u,int> * Insert::VF150(uint r1)
{
	return &unk_0x2bb4[r1];
}

WordKey<57u,int> * Insert::VF151(uint r1)
{
	return &unk_0x2f4c[r1];
}

WordKey<29u,int> * Insert::VF152(uint r1)
{
	return &unk_0x3514[r1];
}

WordKey<29u,int> * Insert::VF153(uint r1)
{
	return &unk_0x38ac[r1];
}

WordKey<29u,int> * Insert::VF154(uint r1)
{
	return &unk_0x3c44[r1];
}

WordFix<12u> * Insert::VF157()
{
	return &unk_0x3fdc;
}

WordFix<13u> * Insert::VF158()
{
	return &unk_0x400c;
}

WordFix<45u> * Insert::VF159(uint r1)
{
	return &unk_0x4040[r1];
}

WordFix<9u> * Insert::VF160(uint r1)
{
	return &unk_0x44c8[r1];
}

WordFix<9u> * Insert::VF161(uint r1)
{
	return &unk_0x4680[r1];
}

WordKey<85u,int> * Insert::VF162(uint r1)
{
	return &unk_0x4838[r1];
}

WordFix<45u> * Insert::VF164(uint r1)
{
	return &unk_0x5030[r1];
}

WordKey<45u,int> * Insert::VF165(uint r1)
{
	return &unk_0x54b8[r1];
}

WordKey<9u,int> * Insert::VF166(uint r1)
{
	return &unk_0x5990[r1];
}

WordFix<29u> * Insert::VF167()
{
	return &unk_0x5b98;
}

WordFix<9u> * Insert::VF168()
{
	return &unk_0x5bec;
}

WordFix<2u> * Insert::VF169()
{
	return &unk_0x5c18;
}

WordFix<109u> * Insert::VF170(uint r1)
{
	return &unk_0x5c34[r1];
}

WordFix<109u> * Insert::VF171(short r1, uint r2)
{
    return &unk_0x7220[r1][r2];
}

WordPtr * Insert::VF172()
{
	return FUN_005ea540(this);
}

WordFix<9u> * Insert::VF173(uint r1)
{
	return &unk_0xf790[r1];
}

WordFix<9u> * Insert::VF174(uint r1)
{
	return &unk_0xf948[r1];
}

WordFix<9u> * Insert::VF175(uint r1)
{
	return &unk_0xfb00[r1];
}

WordFix<33u> * Insert::VF176(uint r1)
{
	return &unk_0xfcb8[r1];
}

WordFix<36u> * Insert::VF177(uint r1)
{
	return &unk_0x10050[r1];
}

WordFix<33u> * Insert::VF178()
{
	return &unk_0x10410;
}

WordFix<38u> * Insert::VF179(uint r1)
{
	return &unk_0x1046c[r1];
}

WordFix<15u> * Insert::VF180()
{
	return &unk_0x10854;
}

WordFix<65u> * Insert::VF181()
{
	return &unk_0x1088c;
}

WordFix<33u> * Insert::VF182(uint r1)
{
	return &unk_0x10928[r1];
}

WordFix<11u> * Insert::VF183(uint r1)
{
	return &unk_0x10cc0[r1];
}

WordFix<45u> * Insert::VF184(uint r1)
{
	return &unk_0x10ea0[r1];
}

WordFix<45u> * Insert::VF185(uint r1)
{
	return &unk_0x11328[r1];
}

WordFix<45u> * Insert::VF186(uint r1)
{
	return &unk_0x117b0[r1];
}

WordFix<64u> * Insert::VF187()
{
	return &unk_0x11c38;
}

WordPtr * Insert::VF188()
{
	return FUN_005ea540(this);
}

}  // namespace script
