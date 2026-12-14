#include "../../include/types.h"

/* Opaque references to functions defined below, so callers compile as if they were external */
int ext_FUN_001435c8() __asm("FUN_001435c8");
int ext_FUN_001531b8() __asm("FUN_001531b8");
int ext_FUN_00309ef0() __asm("FUN_00309ef0");
int ext_FUN_00426348() __asm("FUN_00426348");
int ext_FUN_00426664() __asm("FUN_00426664");
int ext_FUN_00426830() __asm("FUN_00426830");
int ext_FUN_00426950() __asm("FUN_00426950");
int ext_FUN_004873f0() __asm("FUN_004873f0");
int ext_FUN_004bfc64() __asm("FUN_004bfc64");
int ext_FUN_004c6548() __asm("FUN_004c6548");
int ext_FUN_004c92e8() __asm("FUN_004c92e8");
int ext_FUN_004eb254() __asm("FUN_004eb254");
int ext_FUN_00584134() __asm("FUN_00584134");
int ext_FUN_00615508() __asm("FUN_00615508");
int ext_FUN_00615534() __asm("FUN_00615534");
int ext_FUN_00624c68() __asm("FUN_00624c68");
int ext_FUN_0073f49c() __asm("FUN_0073f49c");
int ext_FUN_0073f4a8() __asm("FUN_0073f4a8");
int ext_FUN_00745f80() __asm("FUN_00745f80");
int ext_FUN_007482bc() __asm("FUN_007482bc");
int ext_FUN_00748310() __asm("FUN_00748310");
int ext_FUN_007559a0() __asm("FUN_007559a0");
int ext_FUN_007559ac() __asm("FUN_007559ac");
int ext_FUN_00755a98() __asm("FUN_00755a98");
int ext_FUN_0075dbc4() __asm("FUN_0075dbc4");
int ext_FUN_0077955c() __asm("FUN_0077955c");
int ext_FUN_007795bc() __asm("FUN_007795bc");
int ext_FUN_00779638() __asm("FUN_00779638");

undefined4 FUN_0011e180(undefined4 param_1)
{
    undefined4 uVar1;
    
    FUN_0012a518();
    uVar1 = FUN_00120158(param_1);
    FUN_0012ab78();
    return uVar1;
}

undefined4 FUN_0011f290(void)
{
    return 0x7387a8;
}

undefined4 FUN_0011fec8(void)
{
    return 0xadfa5c;
}

undefined4 FUN_0012033c(void)
{
    return 0x11400;
}

undefined4 FUN_00120894(void)
{
    return 0x180000;
}

undefined4 FUN_00123854(void)
{
    undefined4 local_8;
    
    local_8 = 0;
    FUN_00129c30(&local_8);
    return local_8;
}

undefined4 FUN_0012ca6c(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    return 1;
}

void FUN_0012d3ec(int param_1)
{
    FUN_001323b4(param_1 + 0x27c);
}

undefined4 FUN_0012d3f4(int param_1)
{
    if (*(int *)(param_1 + 0xeb18) != 0) {
        FUN_002f73b8(param_1 + 0xea0c);
        FUN_002f747c(param_1 + 0xeb14);
        FUN_00317a00(param_1 + 0xf126,4,0);
    }
    return 1;
}

void FUN_0012da60(undefined4 *param_1)
{
    *param_1 = 1;
    return;
}

void FUN_00130054(void)
{
    FUN_00128c0c(0x97d7e0);
    return;
}

void FUN_00130060(void)
{
    FUN_0012ef20(0x97d7e0);
    return;
}

void FUN_0013010c(void)
{
    FUN_0012efe8(0x97d7e0);
    return;
}

void FUN_0013366c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
}

undefined4 FUN_00136474(void)
{
    return 0x97d8b4;
}

undefined4 FUN_00136c9c(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    return uVar1;
}

void FUN_00136e4c(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 0x14) = param_3;
    return;
}

void FUN_00137e84(int param_1)
{
    FUN_001357ec(param_1 + 0x10);
    return;
}

void FUN_00137eb4(undefined4 *param_1)
{
    *param_1 = 0;
    return;
}

int FUN_00138f30(int param_1)
{
    return *(int *)(param_1 + 4) + -1;
}

bool FUN_001391b4(int *param_1)
{
    return *param_1 != 0;
}

int FUN_0013c3b4(int param_1)
{
    return param_1 + *(int *)(param_1 + 4);
}

undefined4 FUN_0013c700(int param_1)
{
    undefined4 uVar1;
    
    if (*(char *)(param_1 + 0xc) == '\0') {
        uVar1 = 0;
    }
    else {
        uVar1 = **(undefined4 **)(param_1 + 4);
    }
    return uVar1;
}

int FUN_0013c8bc(int param_1)
{
    return param_1 + *(int *)(param_1 + 4);
}

void FUN_0013e560(int param_1)
{
    FUN_0013e580(param_1 + 0x18);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    return;
}

int FUN_0013f748(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x10);
}

int FUN_0013f754(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x10);
}

void FUN_00141490(undefined4 *param_1)
{
    FUN_001412f8();
    FUN_0014077c(*param_1,3);
    FUN_0013edb4(param_1);
    return;
}

undefined4 FUN_001416b0(void)
{
    return 0x97e098;
}

void FUN_00142c10(undefined4 param_1)
{
    FUN_0013e0ec(0xaf5034,param_1);
    return;
}

int FUN_00143530(int param_1)
{
    return param_1 + *(int *)(param_1 + 0xc);
}

void FUN_00143604(int param_1)
{
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    return;
}

void FUN_001449ec(undefined4 param_1,int param_2)
{
    *(undefined4 *)(param_2 + 4) = param_1;
    *(undefined4 *)(param_2 + 8) = param_1;
    return;
}

int FUN_00152ad4(int param_1)
{
    return param_1 * 0x70 + 0x18;
}

void FUN_0015641c(undefined4 param_1)
{
    int iVar1;
    
    iVar1 = FUN_0013d138();
    *(undefined4 *)(iVar1 + 0xd8) = param_1;
    return;
}

void FUN_001567bc(undefined1 param_1)
{
    int iVar1;
    
    iVar1 = FUN_0013d138();
    *(undefined1 *)(iVar1 + 0xc0) = param_1;
    return;
}

undefined4 FUN_00163970(void)
{
    FUN_00163928();
    FUN_0015dfd8(0xae56d0);
    return 1;
}

void FUN_0016c67c(undefined4 param_1)
{
    FUN_002549f0(0x1c,1,1,0,param_1);
    return;
}

void FUN_0016c69c(undefined4 param_1)
{
    FUN_002549f0(0x16,1,1,0,param_1);
    return;
}

void FUN_0016e870(undefined4 param_1)
{
    FUN_002549f0(0x29,1,1,0,param_1);
    return;
}

void FUN_0016e900(undefined4 param_1)
{
    FUN_002549f0(0x46,1,0,0,param_1);
    return;
}

void FUN_00170a54(undefined4 param_1)
{
    FUN_002549f0(0x3e,1,0,0,param_1);
    return;
}

void FUN_00170aa4(undefined4 param_1)
{
    FUN_002549f0(0x41,1,0,0,param_1);
    return;
}

void FUN_00174a78(undefined4 param_1)
{
    FUN_002549f0(0x2f,1,0,0,param_1);
    return;
}

void FUN_00175f74(undefined4 param_1)
{
    FUN_002549f0(0x47,1,0,1,param_1);
    return;
}

void FUN_00178f48(undefined4 param_1)
{
    FUN_002549f0(0x1e,1,1,0,param_1);
    return;
}

void FUN_00178f68(undefined4 param_1)
{
    FUN_002549f0(6,1,1,0,param_1);
    return;
}

uint FUN_0017bfa8(void)
{
    uint uVar1;
    
    uVar1 = FUN_003105a0();
    return uVar1 ^ 1;
}

void FUN_00180ef4(undefined4 param_1)
{
    FUN_00150b94(param_1,0,0x10);
    FUN_00303cdc(param_1);
    return;
}

void FUN_00182d20(undefined4 param_1,undefined4 param_2)
{
    undefined1 auStack_20 [24];
    
    FUN_005a064c(auStack_20);
    nnnstdMemCpy(auStack_20,param_2,0x16);
    FUN_0059f4d8(auStack_20);
    FUN_005a06b4(auStack_20);
    return;
}

undefined4 FUN_00188eec(void)
{
    FUN_0052d0dc();
    return 1;
}

void FUN_0018db50(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_006d39a8();
    if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0xe2) = 7;
    }
    return;
}

void FUN_0018f4b8(int param_1)
{
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined1 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
}

undefined1 * FUN_001aedac(undefined1 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    FUN_001aed7c(param_1);
    return param_1;
}

void FUN_001b1b2c(undefined1 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
}

void FUN_001b264c(undefined4 *param_1)
{
    __rt_memclr(param_1,200);
    *(undefined1 *)((int)param_1 + 199) = 0xff;
    *(undefined1 *)((int)param_1 + 0xc6) = 0xff;
    return;
}

undefined4 * FUN_001b266c(undefined4 *param_1)
{
    __rt_memclr(param_1,200);
    *(undefined1 *)((int)param_1 + 199) = 0xff;
    *(undefined1 *)((int)param_1 + 0xc6) = 0xff;
    return param_1;
}

void FUN_001b32c8(int param_1,undefined4 param_2)
{
    __aeabi_memset(param_1 + 0x6c,0x800,0xcc);
    __rt_memcpy_w(param_1,param_2,0x26c);
    *(undefined1 *)(param_1 + 0x86c) = 0;
    return;
}

void FUN_001bf6ac(int param_1,undefined1 param_2)
{
    *(undefined1 *)(param_1 + 0x275) = param_2;
    return;
}

void FUN_001c0848(int param_1,undefined1 param_2)
{
    *(undefined1 *)(param_1 + 0xc9) = param_2;
    return;
}

void FUN_001c0888(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 0x78) = param_2;
    return;
}

void FUN_001c4bc8(int *param_1,undefined4 param_2,undefined4 param_3,ushort param_4)
{
    int iVar1;
    ushort *puVar2;
    
    iVar1 = FUN_00757aa0();
    puVar2 = (ushort *)(*param_1 + iVar1 * 2);
    *puVar2 = *puVar2 & 0xf | param_4;
    return;
}

undefined4 FUN_001cd810(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    return 1;
}

void FUN_001cddec(int param_1,int param_2)
{
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0x3fffffff | param_2 << 0x1e;
    return;
}

void FUN_001cde1c(int param_1)
{
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0x3fffffff;
    return;
}

void FUN_001cde9c(int param_1)
{
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xc3ffffff;
    return;
}

void FUN_001cdf18(int param_1)
{
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0x387fffff;
    return;
}

void FUN_001cdf2c(int param_1,uint param_2)
{
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xf87fffff | (param_2 & 0xf) << 0x17;
    return;
}

void FUN_001cdf88(int param_1)
{
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xf87fffff;
    return;
}

void FUN_001cdf98(int param_1,byte param_2)
{
    *(byte *)(param_1 + 0xe) = param_2 & 0xf | *(byte *)(param_1 + 0xe) & 0xf0;
    return;
}

void FUN_001d2e8c(int param_1,undefined1 param_2,undefined4 param_3)
{
    *(undefined1 *)(param_1 + 0x224) = param_2;
    *(undefined4 *)(param_1 + 0x228) = param_3;
    return;
}

void FUN_001d36d0(void)
{
    undefined4 *puVar1;
    undefined4 uVar2;
    
    puVar1 = (undefined4 *)FUN_001df394();
    uVar2 = FUN_0071d474();
    *puVar1 = uVar2;
    return;
}

void FUN_001d36e8(void)
{
    undefined4 *puVar1;
    undefined4 uVar2;
    
    puVar1 = (undefined4 *)FUN_005cacb8();
    uVar2 = FUN_0071d7b4();
    *puVar1 = uVar2;
    return;
}

void FUN_001d4544(int param_1)
{
    *(int *)(*(int *)(param_1 + 0x68) + 0x2eb0) = param_1;
    return;
}

void FUN_001d5e04(undefined4 param_1,undefined4 param_2)
{
    FUN_001d70ac(param_1,param_2,2);
    return;
}

void FUN_001d7b90(int param_1,int param_2)
{
    if (*(int *)(param_1 + 0x98) == param_2) {
        *(undefined4 *)(param_1 + 0x98) = 0;
    }
    return;
}

void FUN_001de8fc(undefined2 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
}

undefined4 FUN_001e00c8(undefined4 param_1)
{
    FUN_00779548();
    FUN_001df69c(param_1);
    return param_1;
}

void FUN_001e0210(int param_1)
{
    *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) & 0xfff;
    return;
}

void FUN_001e024c(int param_1)
{
    *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) & 0xfd07;
    return;
}

void FUN_001e43f0(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_002ff408(param_1 + uVar1 * 0x280);
        uVar1 += 1;
    } while (uVar1 < 0x50);
    FUN_00303cdc(param_1 + 0xc800);
    FUN_00303cdc(param_1 + 0xc808);
    return;
}

void FUN_001e9120(void)
{
    thunk_FUN_00521ae0_0057bb6c();
    thunk_FUN_002f88b8_00313ac8();
    return;
}

bool FUN_001f4e30(void)
{
    int iVar1;
    
    iVar1 = FUN_0057ba2c();
    return iVar1 != 0;
}

int FUN_001f96a4(int param_1)
{
    return param_1 + 0x24;
}

void FUN_00205d58(int param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    uVar1 = FUN_00317cc8(param_1 + 0x164,*(undefined2 *)(param_1 + 0x27e));
    FUN_004f1b8c(uVar1,param_2);
    return;
}

void FUN_00207140(int param_1)
{
    *(undefined1 *)(param_1 + 0x21) = 1;
    return;
}

void FUN_0020715c(int param_1)
{
    *(undefined1 *)(param_1 + 0x21) = 0;
    return;
}

void FUN_00207b04(int param_1)
{
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
}

void FUN_00207b10(int param_1)
{
    *(undefined1 *)(param_1 + 0x20) = 0;
    return;
}

void FUN_0020933c(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x24,1);
    return;
}

void FUN_0020be1c(undefined2 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 10) = 0;
    param_1[0xc] = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
    *(undefined4 *)(param_1 + 0xf) = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    param_1[0x13] = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    return;
}

void FUN_0020bec8(undefined2 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 10) = 0;
    param_1[0xc] = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
    *(undefined4 *)(param_1 + 0xf) = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    param_1[0x13] = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    return;
}

void FUN_0020c118(undefined4 param_1,undefined4 param_2)
{
    __rt_memcpy_w(param_1,param_2,0x6b88);
    return;
}

void FUN_0020ce74(int param_1,uint param_2)
{
    if (param_2 < 6) {
        *(char *)(param_1 + 3) = (char)param_2;
    }
    return;
}

void FUN_0020ce80(int param_1,uint param_2)
{
    if (param_2 < 0x10) {
        *(char *)(param_1 + 1) = (char)param_2;
    }
    return;
}

void FUN_0020ce8c(undefined4 *param_1)
{
    __rt_memclr(param_1,0x42);
    return;
}

void FUN_0020d06c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
}

void FUN_0020d848(undefined2 *param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)
{
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = param_3;
    *(undefined1 *)((int)param_1 + 3) = param_4;
    return;
}

void FUN_0022526c(int param_1,undefined1 param_2)
{
    if (*(int *)(param_1 + 0x38) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x38) + 0xabc) = param_2;
    }
    return;
}

void FUN_0022bac4(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_004b4fc0(param_1 + 0x24,"G_shut_00",1);
    FUN_00568984(param_1 + 0x24,param_1 + 0x3b8,uVar1,0);
    return;
}

void FUN_0022bb00(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x24,0);
    return;
}

void FUN_0022bba4(int param_1)
{
    FUN_001323b4(param_1 + 0x24);
}

void FUN_0022bc08(int param_1)
{
    FUN_00569544(param_1 + 0x3b8);
    FUN_00568c10(param_1 + 0x24);
}

undefined4 FUN_0022bcec(int param_1)
{
    FUN_002cd0e0(param_1 + 0x398);
    FUN_00132364(param_1 + 0x150);
    return 1;
}

void FUN_0022bdf0(int param_1)
{
    undefined4 uVar1;
    undefined4 uVar2;
    
    uVar1 = FUN_0056878c(param_1 + 4,"N_cmnbtn_pos_R");
    uVar2 = FUN_0056878c(param_1 + 4,"N_cmnbtn_pos_L");
    FUN_00268928(param_1 + 0x398,uVar2,uVar1);
    FUN_002cd3d0(param_1 + 0x398,2);
    FUN_00568c10(param_1 + 4);
}

void FUN_0022be5c(int param_1,int param_2)
{
    undefined4 uVar1;
    
    uVar1 = FUN_0056878c(param_1 + 4,*(undefined4 *)(param_2 * 4 + 0x951658));
    FUN_00268928(param_1 + 0x398,0,uVar1);
    FUN_002cd3d0(param_1 + 0x398,1);
    FUN_00568c10(param_1 + 4);
}

undefined4 FUN_0022bf34(int param_1)
{
    FUN_002cd0e0(param_1 + 0x398);
    FUN_00132364(param_1 + 0x150);
    return 1;
}

void FUN_0022bf54(int param_1)
{
    FUN_002cd17c(param_1 + 0x398);
    return;
}

undefined4 FUN_0022c0f8(int param_1)
{
    FUN_002cd0e0(param_1 + 0x398);
    FUN_00132364(param_1 + 0x150);
    return 1;
}

void FUN_0022c118(int param_1)
{
    FUN_002cd17c(param_1 + 0x398);
    return;
}

void FUN_0022cc28(int param_1)
{
    FUN_0022c980();
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    *(undefined4 *)(param_1 + 0x6bc) = 0;
    *(undefined4 *)(param_1 + 0x6c0) = 0;
    return;
}

void FUN_0023a8ac(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 0x208) = param_2;
    return;
}

uint FUN_0023bc64(void)
{
    uint uVar1;
    
    uVar1 = FUN_00350670();
    return uVar1 ^ 1;
}

bool FUN_0023c544(void)
{
    int iVar1;
    
    iVar1 = FUN_003507b0();
    return iVar1 == 1;
}

uint FUN_0023c5e4(void)
{
    uint uVar1;
    
    uVar1 = FUN_00350778();
    return uVar1 ^ 1;
}

uint FUN_0023c5f4(void)
{
    uint uVar1;
    
    uVar1 = FUN_003508ac();
    return uVar1 ^ 1;
}

bool FUN_0023c634(void)
{
    int iVar1;
    
    iVar1 = FUN_003507b0();
    return iVar1 == 0;
}

uint FUN_0023c6c0(void)
{
    uint uVar1;
    
    uVar1 = FUN_0048a1b4();
    return uVar1 ^ 1;
}

void FUN_0023c6d0(int param_1,uint param_2)
{
    if (param_2 < 5) {
        *(char *)(param_1 + 0x3c) = (char)param_2;
    }
    return;
}

void FUN_0023c860(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x24,0);
    return;
}

undefined4 FUN_00240010(uint param_1)
{
    undefined4 *puVar1;
    
    puVar1 = (undefined4 *)0xab7de4;
    if (param_1 < 4) {
        puVar1 = (undefined4 *)(param_1 * 4 + 0xab7de4);
    }
    return *puVar1;
}

void FUN_002446b8(int param_1)
{
    FUN_00569544(param_1 + 0x198);
    FUN_00568c10(param_1 + 0x24);
}

void FUN_0024a528(int param_1)
{
    thunk_FUN_00779548_00615328();
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
}

int FUN_0024a548(int param_1)
{
    thunk_FUN_00779548_00615328();
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return param_1;
}

undefined4 FUN_0024a56c(undefined4 param_1)
{
    __rt_memclr_w(param_1,800);
    return param_1;
}

void FUN_0024a7a0(int param_1,undefined4 param_2)
{
    undefined1 uVar1;
    int iVar2;
    uint uVar3;
    
    iVar2 = FUN_005c3db8(param_2);
    if ((iVar2 == 0) || (uVar3 = FUN_007165d0(), uVar3 < 2)) {
        uVar1 = 0x65;
    }
    else {
        uVar1 = 1;
    }
    *(undefined1 *)(param_1 + 0x18) = uVar1;
    return;
}

void FUN_0024bc90(int param_1)
{
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined2 *)(param_1 + 0x4a) = 0;
    *(undefined1 *)(param_1 + 0x51) = 0;
    return;
}

void FUN_0024dbb0(undefined4 param_1,undefined4 param_2)
{
    nnnstdMemCpy(param_1,param_2,0x1228);
    return;
}

undefined4 FUN_0024f108(int param_1)
{
    int iVar1;
    
    iVar1 = thunk_FUN_008b1b88_0014f934();
    *(undefined4 *)(iVar1 * 4 + 0x9845b8) = 0;
    thunk_FUN_008b1b88_0014f93c(param_1 + 0x834);
    thunk_FUN_008b1b88_0014f944(param_1 + 0xc98);
    thunk_FUN_008b1b88_0014f94c(param_1 + 0x10fc);
    thunk_FUN_008b1b88_0014f954(param_1 + 0x1c00);
    thunk_FUN_008b1b88_0014f95c(param_1 + 0x2080);
    thunk_FUN_008b1b88_0014f964(param_1 + 0x1338);
    thunk_FUN_008b1b88_0014f96c(param_1 + 0x179c);
    return 1;
}

undefined4 FUN_0024f178(int param_1)
{
    int iVar1;
    thunk_FUN_008b1b88_0014f974(param_1 + 0x834);
    thunk_FUN_008b1b88_0014f97c(param_1 + 0xc98);
    thunk_FUN_008b1b88_0014f984(param_1 + 0x10fc);
    thunk_FUN_008b1b88_0014f98c(param_1 + 0x1c00);
    thunk_FUN_008b1b88_0014f994(param_1 + 0x2080);
    thunk_FUN_008b1b88_0014f99c(param_1 + 0x1338);
    thunk_FUN_008b1b88_0014f9a4(param_1 + 0x179c);
    iVar1 = thunk_FUN_008b1b88_0014f934(param_1);
    *(int *)(iVar1 * 4 + 0x9845b8) = param_1;
    return 1;
}

bool FUN_0025038c(int param_1,int param_2)
{
    int iVar1;
    
    if (*(int *)(param_1 + 0x44) == 0) {
        iVar1 = -1;
    }
    else {
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0xb0);
    }
    return iVar1 == param_2;
}

int FUN_00250674(int param_1)
{
    return param_1 + 0x1c;
}

int FUN_0025191c(int param_1,int param_2)
{
    return param_1 + param_2 * 0x108 + 0x128;
}

undefined4 FUN_002549b4(int param_1,uint *param_2,uint *param_3,uint param_4)
{
    if ((param_4 < 0xf) && (param_1 += param_4 * 0xf0, *(char *)(param_1 + 0x3fa) != '\0')) {
        *param_2 = (uint)*(byte *)(param_1 + 0x3fb);
        *param_3 = (uint)*(byte *)(param_1 + 0x3fc);
        return 1;
    }
    return 0;
}

undefined4 FUN_0025594c(int param_1,int param_2)
{
    return *(undefined4 *)(param_1 + param_2 * 0x18 + 0x24);
}

undefined4 FUN_0025595c(void)
{
    return 0xe38;
}

int FUN_00255968(int param_1,int param_2)
{
    return param_1 + param_2 * 6 + 0xe4;
}

void FUN_002686d4(int param_1,undefined4 param_2)
{
    *(undefined4 *)(*(int *)(param_1 + 0x108) + 0xc4) = param_2;
    return;
}

void FUN_00268d94(int param_1,int param_2)
{
    int iVar1;
    
    *(int *)(param_1 + 0x3fc) = param_2;
    iVar1 = FUN_004f1328(param_2 + 0x78);
    *(undefined4 *)(param_1 + 0x3f4) = *(undefined4 *)(iVar1 + 8);
    return;
}

undefined4 FUN_0026e2d8(undefined4 param_1,undefined4 param_2)
{
    undefined4 uVar1;
    int iVar2;
    uint uVar3;
    undefined4 uVar4;
    
    uVar4 = 0;
    uVar1 = GET_BYTE_00957322();
    iVar2 = FUN_002f74e0(8,uVar1);
    if ((iVar2 != 0) && (uVar3 = Item_Param11Valid(param_2), uVar3 != 0)) {
        uVar4 = FUN_0076a280(param_2);
    }
    return uVar4;
}

void FUN_00270ce0(int param_1)
{
    FUN_002f73b8(param_1 + 0x14);
    return;
}

void FUN_00276cd0(int param_1)
{
    *(undefined1 *)(param_1 + 0x98) = 1;
    return;
}

int FUN_00279e84(int param_1,int param_2)
{
    return param_1 + param_2 * 0x2c + 0xca8;
}

void FUN_0027a42c(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
    return;
}

bool FUN_0027ab24(int param_1)
{
    return param_1 - 4U < 4;
}

bool FUN_0027ab40(uint param_1)
{
    return param_1 < 4;
}

undefined4 FUN_0028499c(void)
{
    int iVar1;
    
    iVar1 = FUN_00305f2c();
    if ((iVar1 == 2) &&
          ((iVar1 = GET_BYTE_00957322(), iVar1 == 0x67 || (iVar1 = GET_BYTE_00957322(), iVar1 == 0x68))))
    {
        return 1;
    }
    return 0;
}

undefined4 FUN_00284e28(void)
{
    return 0x2469;
}

undefined4 FUN_00284ed8(void)
{
    return 0x23d0;
}

int FUN_0028d370(int param_1)
{
    return param_1 + 0x1c;
}

/* Import stub at 0x0014fadc into ModuleTour */
void FUN_000016fc_ModuleTour(undefined4 param_1) __asm("FUN_000016fc@ModuleTour");

void FUN_0028d568(int param_1)
{
    FUN_000016fc_ModuleTour(*(undefined4 *)(param_1 + 0x124));
}

bool FUN_00298834(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_004bef3c(*(undefined4 *)(param_1 + 0x784));
    return iVar1 != 0;
}

void FUN_00298f24(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 0x754) = param_2;
    return;
}

void FUN_002999a0(int param_1)
{
    FUN_0013f134(param_1 + 0x438);
    return;
}

undefined4 * FUN_0029b870(undefined4 *param_1)
{
    __rt_memclr(param_1,0x32);
    return param_1;
}

void FUN_0029c1a4(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x27c) = param_2;
    *(undefined4 *)(param_1 + 0x288) = param_3;
    return;
}

void FUN_0029c1b0(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x280) = param_2;
    *(undefined4 *)(param_1 + 0x28c) = param_3;
    return;
}

void FUN_0029c1bc(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x284) = param_2;
    *(undefined4 *)(param_1 + 0x290) = param_3;
    return;
}

void FUN_002a2850(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x24,0);
    return;
}

void FUN_002a2ad0(int param_1)
{
    FUN_001323b4(param_1 + 0x24);
}

void FUN_002a5fa8(int *param_1,int param_2)
{
    if (*param_1 == 0) {
        *param_1 = param_2;
    }
    return;
}

void FUN_002a6594(int *param_1)
{
    if (*param_1 != 0) {
        *param_1 = 0;
    }
    return;
}

void FUN_002a701c(int param_1)
{
    ext_FUN_00615508();
    ext_FUN_00615534(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
}

int FUN_002a7044(int param_1)
{
    ext_FUN_00615508();
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    return param_1;
}

int FUN_002a7190(int param_1,uint param_2)
{
    if (param_2 < 4) {
        param_1 += param_2 * 0x18;
    }
    return param_1;
}

void FUN_002a7ad0(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    FUN_00303534(param_1 + 9);
    return;
}

bool FUN_002a9da4(int param_1,int param_2)
{
    int iVar1;
    
    if (*(int *)(param_1 + 0x44) == 0) {
        iVar1 = -1;
    }
    else {
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0xb0);
    }
    return iVar1 == param_2;
}

void FUN_002aa078(void)
{
    int iVar1;
    
    iVar1 = FUN_002bcfd8();
    *(undefined1 *)(iVar1 + 0x6c) = 0;
    return;
}

void FUN_002aa104(void)
{
    int iVar1;
    
    iVar1 = FUN_00247294();
    *(undefined1 *)(iVar1 + 0x98) = 0;
    return;
}

undefined4 FUN_002ac5d0(void)
{
    return 0x708;
}

void FUN_002ae358(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_006d1e64();
    FUN_001fa354(*(undefined4 *)(iVar1 + 500));
    if (*(char *)(param_1 + 0x8a48) != '\0') {
        FUN_0031e810(param_1 + 0x855c);
    }
    FUN_002cd30c(param_1 + 0x9a48);
    return;
}

void FUN_002afbf8(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_006d1e64();
    FUN_001fa354(*(undefined4 *)(iVar1 + 500));
    if (*(char *)(param_1 + 0x89b4) != '\0') {
        FUN_0031e810(param_1 + 0x84c8);
    }
    FUN_002cd30c(param_1 + 0x96a0);
    return;
}

void FUN_002b3a40(void)
{
    FUN_002b3a50();
    thunk_FUN_002f88b8_00313ac8();
    return;
}

void FUN_002b64a8(int param_1)
{
    *(undefined1 *)(param_1 + 0x5c) = 1;
    return;
}

void FUN_002b64b4(int param_1)
{
    *(undefined1 *)(param_1 + 0x5c) = 0;
    return;
}

void FUN_002bb4a0(undefined1 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_002bc0a8(int param_1,uint param_2)
{
    if (param_2 < 4) {
        *(uint *)(param_1 + 0x104) = param_2;
    }
    return;
}

void FUN_002be534(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_0020b9b0(param_1 + uVar1 * 0x14b0 + 8);
        uVar1 += 1;
    } while (uVar1 < 0x20);
    return;
}

void FUN_002be82c(int param_1,undefined4 param_2)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_002d4174(param_1 + uVar1 * 0x7dd8,param_2);
        uVar1 += 1;
    } while (uVar1 < 0x10);
    return;
}

void FUN_002be864(int param_1,undefined4 param_2)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_002d4198(param_1 + uVar1 * 0x7dd8,param_2);
        uVar1 += 1;
    } while (uVar1 < 0x10);
    return;
}

void FUN_002be8f0(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_002d41c8(param_1 + uVar1 * 0x7dd8);
        uVar1 += 1;
    } while (uVar1 < 0x10);
    return;
}

void FUN_002becec(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_002be89c(param_1 + uVar1 * 0x7dd80 + 0x2588);
        uVar1 += 1;
    } while (uVar1 < 3);
    return;
}

void FUN_002beff0(int param_1)
{
    FUN_00303534(param_1,0);
    FUN_00303534(param_1 + 8,0);
    FUN_00303534(param_1 + 0x10,0);
    FUN_00303534(param_1 + 0x18,0);
    FUN_00303534(param_1 + 0x20,0);
    FUN_00303534(param_1 + 0x28,0);
    return;
}

int FUN_002bfcb8(int param_1,uint param_2)
{
    if (99999 < param_2) {
        FUN_00303534(param_1 + 0x338);
        return param_2 - 99999;
    }
    FUN_00303534(param_1 + 0x338,param_2);
    return 0;
}

int FUN_002c002c(int param_1,uint param_2)
{
    if (param_2 < 10) {
        param_1 += param_2 * 0x280;
    }
    return param_1;
}

void FUN_002c003c(int param_1,int param_2)
{
    FUN_002ff408(param_1 + param_2 * 0x280);
    return;
}

void FUN_002c2058(undefined1 *param_1)
{
    *(undefined2 *)(param_1 + 2) = 0x1e;
    FUN_0011e340();
    *param_1 = 0;
    return;
}

void FUN_002c2538(int param_1)
{
    *(undefined1 *)(param_1 + 0x30) = 0;
    return;
}

int * FUN_002c3b00(int *param_1)
{
    if (*param_1 != 0) {
        FUN_002c2fd4(*param_1,param_1);
    }
    return param_1;
}

int FUN_002cac54(int param_1)
{
    return param_1 + 0x1658;
}

int FUN_002cac60(int param_1)
{
    return param_1 + 0x1568;
}

int FUN_002cac6c(int param_1)
{
    return param_1 + 5000;
}

int FUN_002cac78(int param_1)
{
    return param_1 + 0x1478;
}

undefined4 FUN_002cd77c(int param_1,int *param_2)
{
    if (*(char *)(param_1 + 0x38) == '\0') {
        if (*(int *)(param_1 + 0x34) == 0) {
            FUN_00304640(param_1 + 8);
        }
        return 0;
    }
    *param_2 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
    return 1;
}

void FUN_002cdd40(int param_1,undefined4 param_2)
{
    FUN_004b6d74(param_2,*(undefined4 *)(param_1 + 0x20));
    return;
}

int FUN_002d0998(undefined1 *param_1)
{
    int iVar1;
    
    iVar1 = FUN_002d0920(*param_1);
    if (iVar1 != 0) {
        iVar1 += 0x668;
    }
    return iVar1;
}

void FUN_002d39a8(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    return;
}

int FUN_002d3ab4(void)
{
    int iVar1;
    
    iVar1 = FUN_002fb918();
    return iVar1 + 0x24;
}

int FUN_002d5770(int param_1)
{
    return param_1 * 4 + 0x985a10;
}

bool FUN_002d5900(int param_1,int param_2)
{
    int iVar1;
    
    if (*(int *)(param_1 + 0x44) == 0) {
        iVar1 = -1;
    }
    else {
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0xb0);
    }
    return iVar1 == param_2;
}

void FUN_002d59d4(void)
{
    int iVar1;
    
    iVar1 = FUN_002e8ce8();
    *(undefined1 *)(iVar1 + 0x68) = 0;
    return;
}

void FUN_002d5adc(void)
{
    int iVar1;
    
    iVar1 = FUN_002e9044();
    *(undefined1 *)(iVar1 + 0x7c) = 0;
    return;
}

bool FUN_002d5b78(int param_1,int param_2)
{
    int iVar1;
    
    if (*(int *)(param_1 + 0x44) == 0) {
        iVar1 = -1;
    }
    else {
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0xb0);
    }
    return iVar1 == param_2;
}

void FUN_002d5f90(void)
{
    int iVar1;
    
    iVar1 = FUN_002e92b0();
    *(undefined1 *)(iVar1 + 0xdc) = 0;
    return;
}

void FUN_002e08c8(int param_1)
{
    if (*(char *)(param_1 + 0x516) == '\0') {
        FUN_005e2e50(param_1 + 0x43c,param_1 + 0x404);
        FUN_005e2f94(param_1 + 0x43c);
    }
    FUN_00568c10(param_1 + 0x238);
}

void FUN_002e2d24(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x4c4,1);
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x610,0);
    return;
}

void FUN_002e5a10(void)
{
    FUN_006ac834();
    FUN_002ffb64();
    return;
}

void FUN_002e5a4c(undefined1 *param_1,uint param_2,uint param_3,undefined1 param_4)
{
    if (param_3 < 0x60) {
        param_1 = param_1 + param_3 * 0x70;
    }
    if (param_2 < 0x70) {
        param_1 = param_1 + param_2;
    }
    *param_1 = param_4;
    return;
}

undefined4 * FUN_002e5ab4(undefined4 *param_1)
{
    __rt_memclr(param_1,0x2a00);
    return param_1;
}

int FUN_002e6a3c(int param_1)
{
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x24) = 0;
    __aeabi_memset(param_1,0x1e,0xff);
    return param_1;
}

int FUN_002ea294(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 0x30;
    }
    return param_1 + 0xa4;
}

int FUN_002ea2a8(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 4;
    }
    return param_1 + 0x13a;
}

int FUN_002eba7c(int param_1,uint param_2)
{
    if (param_2 < 2) {
        param_1 += param_2 * 4;
    }
    return param_1 + 0x1022;
}

void FUN_002ebd68(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_001de818(param_1 + uVar1 * 0x1228,uVar1);
        uVar1 += 1;
    } while (uVar1 < 4);
    return;
}

void FUN_002ebd9c(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_0024dbc0(param_1 + uVar1 * 0x1228,uVar1);
        uVar1 += 1;
    } while (uVar1 < 4);
    return;
}

void FUN_002ee990(void)
{
    int iVar1;
    
    iVar1 = FUN_0012ca7c();
    *(undefined4 *)(iVar1 + 0xec) = 0;
    return;
}

void FUN_002f6d18(void)
{
    int iVar1;
    
    iVar1 = FUN_006d1e64();
    *(undefined1 *)(iVar1 + 0x40) = 0;
    iVar1 = FUN_006d1e64();
    FUN_001fa354(*(undefined4 *)(iVar1 + 500));
    return;
}

void FUN_002f85fc(void)
{
    FUN_002f860c();
    FUN_002ffb64();
    return;
}

undefined4 FUN_002f89cc(void)
{
    return 0;
}

undefined4 FUN_002f99a8(void)
{
    return 0xffffffff;
}

undefined4 FUN_002f99b0(void)
{
    return 0xffffffff;
}

int FUN_002fb310(int param_1)
{
    FUN_006074b4();
    return param_1 + 0x29220;
}

void FUN_002fbff8(int param_1,undefined1 param_2)
{
    FUN_004ee904(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x2c) = param_2;
    return;
}

undefined4 FUN_002fc188(void)
{
    return 0xa84270;
}

uint FUN_002fd000(int param_1)
{
    return ((uint)*(ushort *)(param_1 + 2) << 0x11) >> 0x1f;
}

int FUN_002fd068(void)
{
    int iVar1;
    
    iVar1 = FUN_002fb918();
    return iVar1 + 0xc10;
}

void FUN_002fd078(int param_1,undefined4 param_2)
{
    FUN_001745f8(param_1 + 4,param_2,"m_main",0,1);
    return;
}

bool FUN_002fdf00(uint param_1)
{
    return param_1 < 8;
}

int FUN_002fe56c(int param_1)
{
    return param_1 + 8;
}

bool FUN_002fe574(ushort *param_1,ushort *param_2)
{
    return (*param_1 & 0x7fff) == (*param_2 & 0x7fff);
}

undefined4 FUN_002fe7cc(int param_1)
{
    return *(undefined4 *)(param_1 * 4 + 0x9b4a24);
}

int FUN_002ffdcc(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 4;
    }
    return param_1 + 0x13e;
}

int FUN_002ffde0(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 0x30;
    }
    return param_1 + 0xa8;
}

void FUN_00300800(undefined2 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    return;
}

undefined2 FUN_00300880(int param_1)
{
    return *(undefined2 *)(param_1 + 0xc);
}

int FUN_00301d30(int param_1,uint param_2)
{
    if (param_2 < 0x12) {
        param_1 += param_2 * 2;
    }
    return param_1;
}

undefined2 FUN_00301e64(int param_1)
{
    return *(undefined2 *)(param_1 + 0x2c);
}

void FUN_00301e94(undefined2 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    return;
}

void FUN_00301f84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    *(undefined4 *)(param_1 + 0xc) = param_4;
    return;
}

ushort FUN_003026e8(ushort *param_1)
{
    return *param_1 & 0xff;
}

undefined4 FUN_00303b04(void)
{
    return 0x952c22;
}

void FUN_00303f48(undefined2 *param_1,undefined2 param_2)
{
    *param_1 = param_2;
    return;
}

undefined4 FUN_0030459c(void)
{
    return 0x95bed0;
}

void FUN_00304ef0(undefined4 param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    uVar1 = FUN_002ff8b0(4);
    FUN_00304f30(param_1,0,uVar1,param_2);
    return;
}

bool FUN_00305158(int param_1)
{
    return *(char *)(param_1 + 0x1e) != '\x01';
}

void FUN_0030589c(undefined2 *param_1)
{
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    param_1[9] = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 10) = 10;
    *(undefined1 *)((int)param_1 + 0x15) = 0;
    return;
}

void FUN_003059f8(int param_1)
{
    __rt_memclr_w(param_1,0x2a);
    FUN_003052f0(param_1 + 0x2a);
    __rt_memclr_w(param_1 + 0x58,0xf);
    *(undefined1 *)(param_1 + 0x67) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    __rt_memclr_w(param_1 + 0x6c,0x800);
    *(undefined1 *)(param_1 + 0x86c) = 0;
    return;
}

undefined4 FUN_00308340(void)
{
    return 0xac1948;
}

int FUN_0030834c(int param_1)
{
    return param_1 + 0x24;
}

int FUN_003083d4(int param_1)
{
    *(undefined1 *)(param_1 + 0xf) = 0;
    return param_1 + 10;
}

int FUN_0030893c(int param_1)
{
    return param_1 + 0x50;
}

void FUN_00308960(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
}

undefined4 FUN_003091ec(int param_1)
{
    return *(undefined4 *)(param_1 + 0x234);
}

bool FUN_0030988c(int param_1)
{
    char cVar1;
    int iVar2;
    
    iVar2 = ext_FUN_00309ef0();
    cVar1 = '\0';
    if (iVar2 != 0) {
        cVar1 = *(char *)(param_1 + 9);
    }
    return iVar2 != 0 && cVar1 != '\x03';
}

bool FUN_00309958(int param_1,uint param_2)
{
    return (*(uint *)(param_1 + 0x44) & 1 << (param_2 & 0xff)) != 0;
}

byte FUN_0030b90c(int param_1,uint param_2)
{
    byte bVar1;
    
    if (param_2 < 8) {
        bVar1 = *(byte *)(param_1 + 0x24) >> (param_2 & 0xff) & 1;
    }
    else {
        bVar1 = 0;
    }
    return bVar1;
}

void FUN_0030baa8(int param_1,int param_2)
{
    if (param_2 != 0) {
        FUN_002b6d20(param_1 + 0x84c,1);
        *(undefined1 *)(param_1 + 0x925) = 0;
        FUN_002b6d20(param_1 + 0x92c,0);
        *(undefined1 *)(param_1 + 0xa05) = 1;
        return;
    }
    FUN_002b6d20(param_1 + 0x84c,0);
    *(undefined1 *)(param_1 + 0x925) = 1;
    FUN_002b6d20(param_1 + 0x92c,1);
    *(undefined1 *)(param_1 + 0xa05) = 0;
    return;
}

void FUN_0030e7e4(int param_1,uint param_2)
{
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 1 << (param_2 & 0xff);
    return;
}

void FUN_0030e7f8(int param_1,uint param_2)
{
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & ~(1 << (param_2 & 0xff));
    return;
}

bool FUN_0031118c(int param_1)
{
    return (*(uint *)(param_1 + 0x2510) & 0x600) != 0;
}

int FUN_00311c48(int param_1)
{
    return param_1 + 0x274;
}

undefined4 FUN_00311c70(undefined4 param_1)
{
    FUN_003081b4();
    return param_1;
}

int FUN_00312000(int param_1)
{
    return param_1 + 0x30;
}

undefined4 FUN_00312078(int param_1)
{
    return *(undefined4 *)(param_1 + 0x14);
}

undefined2 * FUN_00312080(undefined2 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    FUN_0030f56c(param_1);
    return param_1;
}

int FUN_00312a40(int param_1)
{
    return param_1 + 0x24f2;
}

undefined4 FUN_00312acc(undefined4 param_1)
{
    FUN_005cddb4();
    return param_1;
}

uint FUN_00314b04(int *param_1,int *param_2)
{
    uint uVar1;
    int iVar2;
    
    iVar2 = 0;
    if (param_1[1] != 0) {
        iVar2 = param_2[1];
    }
    if ((param_1[1] != 0 && iVar2 != 0) && (*param_1 == *param_2)) {
        uVar1 = 1;
    }
    else {
        uVar1 = 0;
    }
    return uVar1 ^ 1;
}

void FUN_00314ce4(undefined4 *param_1,undefined4 param_2)
{
    *param_1 = param_2;
    return;
}

void FUN_0031669c(undefined4 *param_1)
{
    *param_1 = 0;
    return;
}

undefined4 FUN_00316ffc(int param_1)
{
    return *(undefined4 *)(param_1 + 0x14);
}

undefined1 FUN_00317eac(int *param_1)
{
    int iVar1;
    
    iVar1 = FUN_00757aa0();
    return *(undefined1 *)(*param_1 + iVar1);
}

void FUN_00318540(ushort *param_1,ushort param_2)
{
    *param_1 = param_2 | *param_1;
    return;
}

undefined1 FUN_00318944(int param_1)
{
    undefined1 uVar1;
    int iVar2;
    
    iVar2 = FUN_002fc900();
    if (iVar2 == 0) {
        uVar1 = *(undefined1 *)(param_1 + 8);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

void FUN_0031af7c(void)
{
    FUN_0031af8c();
    thunk_FUN_002f88b8_00313ac8();
    return;
}

void FUN_0031c010(void)
{
    FUN_0031c020();
    thunk_FUN_002f88b8_00313ac8();
    return;
}

void FUN_0031d6c8(byte *param_1,char param_2)
{
    *param_1 = *param_1 | param_2 << 3;
    return;
}

void FUN_0031d6d8(byte *param_1,byte param_2)
{
    *param_1 = param_2 | *param_1;
    return;
}

void FUN_0031e0d8(int param_1)
{
    FUN_0031df9c(param_1,param_1 + 0x2c,0);
    FUN_004ecb2c(param_1 + 0x38);
    FUN_0031df9c(param_1,param_1 + 0x60,1);
    FUN_004ecb2c(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    return;
}

void FUN_0031e8bc(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x270,1);
    return;
}

void FUN_003207d8(int param_1,byte param_2)
{
    *(byte *)(*(int *)(param_1 + 0x150) + 0xb7) =
              param_2 | *(byte *)(*(int *)(param_1 + 0x150) + 0xb7) & 0xfe;
    FUN_00568c10(param_1 + 0x130);
}

bool FUN_003232a8(int param_1,uint param_2,undefined1 param_3)
{
    if (param_2 < 0x10) {
        *(undefined1 *)(param_1 + param_2 + 0x40) = param_3;
    }
    return param_2 < 0x10;
}

void FUN_00328894(void)
{
    FUN_003288a4();
    FUN_002ffb64();
    return;
}

void FUN_0032b4c0(int param_1)
{
    if (*(int *)(param_1 + 0x1ec4) != 0) {
        FUN_00136e58();
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
    return;
}

int FUN_0032ccb0(int param_1)
{
    ext_FUN_007795bc(param_1 + 4);
    *(undefined4 *)(param_1 + 0xd) = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 0x15) = 0;
    return param_1;
}

void FUN_00335634(undefined4 param_1,undefined4 param_2)
{
    __rt_memcpy_w(param_1,param_2,0x7dc8);
    return;
}

void FUN_00335640(undefined4 *param_1)
{
    FUN_0020c500(param_1 + 0x48e);
    FUN_006bc04c(param_1 + 0x1f70);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
}

void FUN_003463a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    FUN_003462d8(param_1,0x1000,param_3,param_4,1);
    return;
}

void FUN_003497b4(undefined4 *param_1,undefined4 param_2)
{
    *param_1 = param_2;
    param_1[3] = 0;
    param_1[1] = param_2;
    param_1[4] = 0;
    param_1[2] = param_2;
    return;
}

uint FUN_0034cf7c(uint param_1,uint param_2)
{
    return param_2 | (param_1 & 0xff0fffff) << 8;
}

undefined4 FUN_00350640(uint param_1)
{
    undefined4 uVar1;
    
    if (param_1 < 7) {
        uVar1 = *(undefined4 *)(param_1 * 4 + 0x97d820);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined4 FUN_00350658(uint param_1)
{
    undefined4 uVar1;
    
    if (param_1 < 0xbb) {
        uVar1 = *(undefined4 *)(param_1 * 4 + 0x974bb0);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined4 FUN_003506a8(uint param_1)
{
    undefined4 uVar1;
    
    if (param_1 < 0xc) {
        uVar1 = *(undefined4 *)(param_1 * 4 + 0x974e9c);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

void FUN_00350b70(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    return;
}

undefined4 FUN_003521e8(void)
{
    return 0xaf4fc0;
}

undefined4 FUN_00353238(void)
{
    return 0xaf4fc8;
}

undefined4 FUN_00353cb8(undefined4 param_1)
{
    FUN_00354060();
    return param_1;
}

undefined4 FUN_00353f28(void)
{
    return 0xaf4fb8;
}

undefined4 FUN_0035625c(undefined4 param_1,int param_2)
{
    FUN_00355d54(param_1,*(undefined4 *)(param_2 + 4));
    return param_1;
}

undefined4 FUN_00356274(undefined4 param_1)
{
    FUN_003553b0();
    return param_1;
}

void FUN_0035638c(int param_1)
{
    *(undefined1 *)(param_1 + 0x211) = 0;
    return;
}

void FUN_003567e8(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x4c) = param_3;
    return;
}

void FUN_00356c84(int param_1,uint param_2)
{
    *(uint *)(param_1 + 0xc) = param_2 | *(uint *)(param_1 + 0xc);
    return;
}

void FUN_003619f8(int param_1)
{
    FUN_003d0e94(param_1 + 4);
    return;
}

int FUN_00375990(int param_1,int param_2)
{
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
    *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    FUN_003d0e94(param_1 + 0x28,param_2 + 0x28);
    return param_1;
}

void FUN_0037a0a4(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
}

undefined4 FUN_0037c9a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    int iVar1;
    undefined4 uVar2;
    
    uVar2 = 0;
    iVar1 = FUN_0037c9f4();
    if (iVar1 != 0) {
        uVar2 = FUN_0037c134(param_1,iVar1,param_3,param_4);
    }
    return uVar2;
}

void FUN_0037dc18(int param_1)
{
    FUN_003d0e94(param_1 + 0xc);
    return;
}

void FUN_00381f2c(int param_1,int param_2,undefined4 param_3)
{
    *(undefined4 *)(*(int *)(param_1 + 0x38) + param_2 * 4) = param_3;
    return;
}

void FUN_00383b14(int param_1,int param_2)
{
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    return;
}

void FUN_00386030(int param_1,undefined4 param_2,undefined4 *param_3)
{
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x4c) = *param_3;
    return;
}

void FUN_00386a18(void)
{
    FUN_00390bf0(0x975c98);
    return;
}

undefined4 FUN_0039442c(int param_1,int param_2)
{
    return *(undefined4 *)(*(int *)(param_1 + 0x60) + param_2 * 4);
}

void FUN_00394ba0(void)
{
    FUN_00394bb0();
    FUN_00354ba0();
    return;
}

void FUN_0039b9f4(void)
{
    FUN_0039ba04();
    FUN_00354ba0();
    return;
}

void FUN_003b142c(void)
{
    FUN_003b143c();
    FUN_00354ba0();
    return;
}

int FUN_003b51dc(int param_1,int param_2)
{
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
    FUN_00835e1c(param_1 + 8,param_2 + 8);
    return param_1;
}

void FUN_003b84b0(void)
{
    FUN_003b84c0();
    FUN_00354ba0();
    return;
}

void FUN_003c0f30(void)
{
    FUN_003c0f40();
    FUN_00354ba0();
    return;
}

void FUN_003c256c(int param_1,int param_2)
{
    FUN_003d0b78(*(int *)(param_1 + 8) + param_2 * 8,L"%u,%u");
    return;
}

void FUN_003c25bc(int param_1,undefined4 param_2,undefined4 param_3)
{
    FUN_003d0b78(param_1 + 0x1c,L"%u,%u",param_2,param_3);
    return;
}

void FUN_003c66c0(void)
{
    FUN_003c66d0();
    FUN_00354ba0();
    return;
}

void FUN_003c67f8(int param_1,int param_2)
{
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0xc);
    return;
}

void FUN_003cb33c(int param_1,int param_2)
{
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    return;
}

void FUN_003cbf9c(undefined4 param_1)
{
    FUN_003cc160(param_1,4);
    return;
}

void FUN_003cbfa4(int param_1,undefined4 param_2)
{
    FUN_003cc160(param_1,1);
    *(undefined4 *)(param_1 + 0x24) = param_2;
    return;
}

void FUN_003cc040(undefined4 param_1)
{
    FUN_003cc160(param_1,5);
    return;
}

void FUN_003cc04c(undefined4 param_1)
{
    FUN_003cc160(param_1,2);
    return;
}

void FUN_003cc128(undefined4 param_1)
{
    FUN_003cc160(param_1,3);
    return;
}

undefined4 FUN_003cc234(int param_1,undefined4 param_2)
{
    FUN_00834e94(param_1 + 0xc,param_2,0);
    return *(undefined4 *)(param_1 + 0xc);
}

undefined4 FUN_003d1dc8(int param_1)
{
    FUN_003d1d58();
    return *(undefined4 *)(param_1 + 8);
}

int FUN_003d3234(int param_1,int param_2)
{
    FUN_003548f0(param_1,*(undefined4 *)(param_2 + 4));
    *(undefined1 *)(param_1 + 8) = 4;
    return param_1;
}

int FUN_003d3270(int param_1)
{
    *(undefined1 *)(param_1 + 8) = 0;
    FUN_003d34f4(param_1);
    return param_1;
}

void FUN_003d32c4(int param_1)
{
    *(undefined1 *)(param_1 + 8) = 0;
    return;
}

void FUN_003d3a64(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    return;
}

undefined4 * FUN_003d41a8(undefined4 *param_1)
{
    FUN_00361988(*param_1);
    return param_1;
}

void FUN_003d41f8(int param_1)
{
    *(undefined1 *)(param_1 + 0x210) = 1;
    *(undefined1 *)(param_1 + 0x213) = 1;
    return;
}

void FUN_003d4550(undefined4 *param_1,undefined4 *param_2)
{
    undefined4 uVar1;
    
    uVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    return;
}

void FUN_003d465c(undefined4 *param_1,undefined4 *param_2)
{
    undefined4 uVar1;
    
    uVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    return;
}

void FUN_003d5820(int param_1,uint param_2)
{
    *(uint *)(param_1 + 0x2c) = param_2 | *(uint *)(param_1 + 0x2c);
    return;
}

void FUN_003d5e0c(int param_1)
{
    *(int *)(param_1 + 0x14) = *(int *)(*(int *)(param_1 + 8) + 0x10) << 3;
    return;
}

void FUN_003d6424(int param_1)
{
    FUN_003d0e94(param_1 + 0x28);
    return;
}

void FUN_003d6460(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_3;
    return;
}

void FUN_003d9ab0(undefined4 param_1,int param_2)
{
    FUN_00360f78(param_1,*(undefined4 *)(param_2 + 4));
    return;
}

void FUN_003dc16c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_003df8f4(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
}

undefined4 FUN_003e1c80(void)
{
    return 0xc8a18a00;
}

int FUN_003e2e68(int param_1,int param_2)
{
    return param_1 + param_2 * 0x14 + 0x2f8;
}

void FUN_003e65b4(undefined4 *param_1,int *param_2)
{
    undefined4 uVar1;
    
    uVar1 = ((undefined4 *)*param_2)[1];
    *param_1 = *(undefined4 *)*param_2;
    param_1[1] = uVar1;
    return;
}

undefined4 FUN_003e6acc(void)
{
    return 0x974a42;
}

undefined4 FUN_003e7994(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 0x55c) = param_2;
    return 0;
}

void FUN_003e79a0(int param_1)
{
    *(undefined1 *)(param_1 + 0x558) = 0;
    return;
}

undefined4 FUN_003e79ac(int param_1)
{
    *(undefined1 *)(param_1 + 0x558) = 1;
    return 0;
}

void FUN_00403828(int param_1,uint param_2,undefined4 param_3)
{
    if (param_2 < 6) {
        *(undefined4 *)(param_1 + param_2 * 4 + 0x210) = param_3;
    }
    return;
}

void FUN_00406a54(int param_1)
{
    *(undefined1 *)(param_1 + 0x4f4) = 0;
    return;
}

void FUN_0040aca8(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 0x1c) = param_2;
    *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 0x10;
    return;
}

void FUN_0040ad14(int param_1,undefined1 param_2)
{
    *(undefined1 *)(param_1 + 0x18) = param_2;
    *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 4;
    return;
}

void FUN_0040ad30(int param_1,undefined1 param_2)
{
    *(undefined1 *)(param_1 + 0x19) = param_2;
    *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 8;
    return;
}

void FUN_0040ad4c(int param_1,undefined1 param_2)
{
    *(undefined1 *)(param_1 + 0x20) = param_2;
    *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 0x20;
    return;
}

void FUN_0040ad68(int param_1,undefined2 param_2)
{
    *(undefined2 *)(param_1 + 0x14) = param_2;
    *(undefined2 *)(param_1 + 0x16) = param_2;
    *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 2;
    return;
}

void FUN_0040ad88(int param_1,undefined2 param_2)
{
    *(undefined2 *)(param_1 + 0x10) = param_2;
    *(undefined2 *)(param_1 + 0x12) = param_2;
    *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 1;
    return;
}

byte FUN_00412a5c(int param_1)
{
    return *(byte *)(param_1 + 0x25) & 1;
}

bool FUN_00412a68(int param_1)
{
    return *(char *)(param_1 + 0x23) == '\x02';
}

bool FUN_00412a7c(int param_1)
{
    return *(char *)(param_1 + 0x23) == '\x01';
}

uint FUN_004132b0(int param_1)
{
    return (*(byte *)(param_1 + 0x25) & 2) >> 1;
}

bool FUN_00413388(uint *param_1)
{
    return (*param_1 & 0x3fc00) == 0x14800;
}

undefined1 FUN_00415a10(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x74) == '\x03') &&
          (cVar1 = *(char *)(param_1 + 0x60), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00415a50(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x74) == '\x01') &&
          (cVar1 = *(char *)(param_1 + 0x60), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00415ab4(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x74) == '\x04') &&
          (cVar1 = *(char *)(param_1 + 0x60), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00415ae4(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x74) == '\x02') &&
          (cVar1 = *(char *)(param_1 + 0x60), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

void FUN_00415b94(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x78) = param_2;
    *(undefined4 *)(param_1 + 0x7c) = param_3;
    return;
}

undefined1 FUN_00415ba0(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x74) == '\x05') &&
          (cVar1 = *(char *)(param_1 + 0x60), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

void FUN_00415bd0(int param_1)
{
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    return;
}

void FUN_0041820c(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 0x1240) = param_2;
    return;
}

void FUN_00418254(int param_1)
{
    __aeabi_memset(param_1 + 0x10,0x18,*(ushort *)(param_1 + 0x42) & 0xff);
    return;
}

void FUN_0041c174(int param_1,int param_2)
{
    *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0xc);
    *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(param_2 + 0x10);
    *(undefined2 *)(param_1 + 0x5e) = *(undefined2 *)(param_2 + 0x12);
    *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x14);
    *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_2 + 0x15);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 0x18);
    *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_2 + 0x1c);
    return;
}

undefined4 FUN_0041cba8(int param_1)
{
    ext_FUN_00426348(*(undefined4 *)(param_1 + 0x14));
    return 0;
}

void FUN_0041fb7c(int param_1)
{
    char *pcVar1;
    
    pcVar1 = *(char **)(param_1 + 0x40);
    if (pcVar1 != NULL) {
        if (*pcVar1 == '\x01') {
            FUN_00426224(pcVar1,0xd9214824);
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
    }
    *(undefined1 *)(param_1 + 0x44) = 10;
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined1 *)(param_1 + 0x46) = 0;
    return;
}

void FUN_004229a4(int param_1)
{
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
}

void FUN_0042352c(int param_1)
{
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
}

void FUN_004260d4(undefined4 param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_004264d8();
    FUN_0053ac4c(param_1,uVar1);
    return;
}

void FUN_004262bc(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0xc) = param_3;
    return;
}

void FUN_0042632c(undefined1 *param_1)
{
    *param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[0x10] = 0;
    return;
}

void FUN_00426354(undefined1 *param_1)
{
    *param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[0x10] = 0;
    return;
}

void FUN_00426630(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
    return;
}

void FUN_00426644(undefined4 *param_1,undefined4 param_2,undefined2 param_3)
{
    *param_1 = param_2;
    *(undefined2 *)(param_1 + 1) = param_3;
    return;
}

void FUN_00426650(undefined4 *param_1)
{
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    return;
}

uint FUN_004266f8(undefined4 param_1,undefined4 param_2,uint *param_3)
{
    return *param_3 & 0x3fc00;
}

void FUN_00426704(undefined1 *param_1,undefined4 param_2)
{
    *param_1 = (char)((uint)param_2 >> 8);
    param_1[1] = (char)param_2;
    return;
}

void FUN_00426784(undefined1 *param_1)
{
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 9) = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
    return;
}

undefined4 FUN_00426810(int param_1,undefined2 param_2)
{
    *(undefined2 *)(param_1 + 0xc) = param_2;
    return 0;
}

void FUN_00426a90(int param_1)
{
    FUN_007b002c(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
}

void FUN_00426c94(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
}

int FUN_00427d88(int param_1)
{
    int iVar1;
    
    *(undefined1 *)(param_1 + 0xb4) = 1;
    FUN_0053b2c0(param_1 + 0xa0);
    FUN_0053bc30(param_1 + 0x10);
    iVar1 = FUN_0053b37c(param_1 + 0xa0);
    iVar1 = FUN_0053bec4(iVar1 + -0x90);
    return iVar1 + -0x10;
}

undefined4 FUN_00427ec8(void)
{
    return 0x486;
}

undefined4 FUN_00428120(void)
{
    return 0x3d1;
}

undefined4 FUN_00428810(int param_1)
{
    undefined4 uVar1;
    
    if (param_1 == 1) {
        uVar1 = 0x10;
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

void FUN_00428cd4(undefined4 param_1,undefined4 param_2)
{
    nnnstdMemCpy(param_1,param_2,0x5ec);
    return;
}

void FUN_004290c4(int param_1,int *param_2,int *param_3)
{
    int iVar1;
    
    iVar1 = *param_2;
    param_3[1] = (int)param_2;
    *param_3 = iVar1;
    *(int **)(*param_2 + 4) = param_3;
    *param_2 = (int)param_3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return;
}

bool FUN_00429484(void)
{
    int iVar1;
    
    iVar1 = FUN_00426cd8();
    return iVar1 == 0x32ab9864;
}

undefined4 FUN_0042f520(int param_1)
{
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0;
    return 0;
}

void FUN_00434e30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    FUN_00435314(param_1,7,param_2,param_3,param_4);
    return;
}

void FUN_00435810(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    FUN_00435314(param_1,9,param_2,param_3,param_4);
    return;
}

bool FUN_004372a4(int param_1)
{
    char cVar1;
    int iVar2;
    
    iVar2 = *(int *)(param_1 + 0x40);
    cVar1 = '\0';
    if (iVar2 != 0) {
        cVar1 = *(char *)(iVar2 + 0x10);
    }
    return iVar2 != 0 && cVar1 != '\0';
}

void FUN_0043d424(int param_1)
{
    *(undefined4 *)(param_1 + 0xa8) = 0;
    return;
}

void FUN_0043f034(int param_1)
{
    *(undefined1 *)(param_1 + 0x4c) = 0;
    return;
}

void FUN_0043fd30(int param_1,uint param_2)
{
    if (*(byte *)(param_1 + 0x78) == param_2) {
        *(undefined1 *)(param_1 + 0x7b) = 1;
    }
    return;
}

void FUN_00444724(int param_1)
{
    *(undefined1 *)(param_1 + 0x150) = 1;
    return;
}

undefined4 FUN_00448b84(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x05') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return *(undefined4 *)(param_1 + 0x8c);
    }
    return 0xe0a14827;
}

undefined4 FUN_00448c2c(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x01') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return *(undefined4 *)(param_1 + 0x8c);
    }
    return 0xe0a14827;
}

undefined1 FUN_00448c74(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x04') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

void FUN_00448ca4(undefined4 param_1,undefined4 param_2)
{
    FUN_004489fc(param_1,param_2,1);
    return;
}

undefined4 FUN_00448d84(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x02') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return *(undefined4 *)(param_1 + 0x8c);
    }
    return 0xe0a14827;
}

undefined1 FUN_00448db8(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x05') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00448e2c(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x01') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00448eb0(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x02') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

void FUN_00448ee0(int param_1)
{
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return;
}

undefined4 FUN_004491d8(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x03') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return *(undefined4 *)(param_1 + 0x8c);
    }
    return 0xe0a14827;
}

undefined1 FUN_0044920c(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0x9c) == '\x03') &&
          (cVar1 = *(char *)(param_1 + 0x88), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined4 FUN_0044bca4(int param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    if (*(int *)(param_1 + 0x5c) == 0) {
        *(undefined4 *)(param_1 + 0x5c) = param_2;
        uVar1 = 0;
    }
    else {
        uVar1 = 0xe0a14827;
    }
    return uVar1;
}

void FUN_0044beb8(int param_1)
{
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return;
}

void FUN_0044c1ac(int param_1)
{
    *(undefined4 *)(param_1 + 0x60) = 0;
    return;
}

undefined4 FUN_0044e504(int param_1)
{
    if (*(int *)(param_1 + 0xd4) != 0) {
        *(int *)(param_1 + 0x10c) = param_1 + 0xc;
    }
    return *(undefined4 *)(param_1 + 0x10c);
}

void FUN_0044e91c(int param_1)
{
    thunk_FUN_00135748_00426d74(param_1 + 0x340);
    FUN_00457564(param_1);
    thunk_FUN_001357ec_00426db0(param_1 + 0x340);
    return;
}

void FUN_0044eb10(int param_1)
{
    if (*(char *)(param_1 + 0x358) != '\0') {
        *(undefined1 *)(param_1 + 0x358) = 0;
    }
    return;
}

void FUN_0044edec(int param_1,uint param_2)
{
    if (param_2 <= *(uint *)(param_1 + 0x2c)) {
        *(uint *)(param_1 + 0x34) = param_2;
    }
    return;
}

void FUN_0044fa00(int param_1)
{
    *(undefined1 *)(param_1 + 9) = 0;
    return;
}

void FUN_0044fa4c(int param_1)
{
    *(undefined1 *)(param_1 + 8) = 0;
    return;
}

void FUN_0044ffd0(int param_1)
{
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
}

undefined4 FUN_00450258(int param_1)
{
    *(undefined1 *)(param_1 + 0x18) = 0;
    return 0;
}

void FUN_00450c3c(int param_1)
{
    ext_FUN_00426950(param_1 + 4);
    return;
}

void FUN_00450c6c(int param_1,int param_2)
{
    ext_FUN_00426950(param_1 + 4,param_2 + 4);
    *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x21);
    *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
    *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x25);
    *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0x23);
    *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x26);
    return;
}

void FUN_00453c20(undefined1 *param_1)
{
    *param_1 = 1;
    return;
}

void FUN_004574ac(int param_1)
{
    if (*(char *)(param_1 + 0x118) != '\0') {
        *(undefined1 *)(param_1 + 0x118) = 0;
    }
    return;
}

void FUN_00457bd8(int param_1,undefined4 param_2)
{
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5c) = param_2;
    return;
}

void FUN_00457be4(int param_1,undefined4 param_2)
{
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c) = param_2;
    return;
}

undefined4 FUN_0045842c(int param_1)
{
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
}

void FUN_00459bb8(undefined4 *param_1)
{
    param_1[1] = 0;
    ext_FUN_00426830(param_1 + 3);
    *(undefined1 *)(param_1 + 7) = 0;
    *param_1 = 0;
    return;
}

void FUN_00459f20(int param_1,undefined1 param_2,undefined4 param_3)
{
    *(undefined1 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    return;
}

undefined4 FUN_0045c654(int param_1,int param_2)
{
    undefined4 uVar1;
    
    if (param_2 - 0x100000U < 0x3ff00000) {
        *(int *)(param_1 + 0x24) = param_2;
        uVar1 = 0;
    }
    else {
        uVar1 = 0xe0e14826;
    }
    return uVar1;
}

void FUN_0045ce68(int param_1)
{
    char cVar1;
    
    cVar1 = *(char *)(param_1 + 0x2c);
    if ((cVar1 == '\x01' || cVar1 == '\x02') || cVar1 == '\x03') {
        *(undefined1 *)(param_1 + 0x58) = 1;
    }
    return;
}

void FUN_0045ee40(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_3;
    return;
}

void FUN_0045f9fc(int param_1)
{
    int iVar1;
    
    iVar1 = *(int *)(param_1 + 0x2c);
    *(undefined1 *)(iVar1 + 0x160) = 1;
    *(undefined1 *)(iVar1 + 0x164) = 1;
    return;
}

void FUN_0045fd24(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    return;
}

undefined4 FUN_00460e4c(void)
{
    return 0xaea618;
}

void FUN_0046117c(int param_1)
{
    int iVar1;
    
    iVar1 = 0;
    do {
        FUN_00466028(*(undefined4 *)(*(int *)(param_1 + iVar1 * 4 + 0x18dc) + 0x68));
        iVar1 += 1;
    } while (iVar1 < 0x18);
    return;
}

void FUN_004611b0(int param_1)
{
    int iVar1;
    
    iVar1 = 0;
    do {
        FUN_0046601c(*(undefined4 *)(*(int *)(param_1 + iVar1 * 4 + 0x18dc) + 0x68));
        iVar1 += 1;
    } while (iVar1 < 0x18);
    return;
}

void FUN_00461390(int param_1)
{
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    return;
}

void FUN_0046168c(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)
{
    param_1 += param_2 * 4;
    *param_3 = *(undefined4 *)(param_1 + 0x14);
    *param_4 = *(undefined4 *)(param_1 + 0x1c);
    return;
}

undefined4 FUN_004625ec(void)
{
    return 0xaf504c;
}

void FUN_00462db0(void)
{
    int iVar1;
    
    iVar1 = FUN_00461970();
    FUN_001357ec(iVar1 + 0x34);
    return;
}

void FUN_00462f70(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    return;
}

void FUN_00465d4c(undefined4 param_1)
{
    FUN_0046139c(0xaebc78,param_1);
    return;
}

void FUN_0046824c(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)
{
    nnnstdMemCpy(param_1 + 0xc,param_2,0xfc);
    nnnstdMemCpy(param_1,param_4,6);
    *(undefined2 *)(param_1 + 6) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
    return;
}

void FUN_0046a7bc(int param_1)
{
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
}

undefined4 FUN_0046b0f8(int param_1,undefined1 param_2)
{
    *(undefined1 *)(param_1 + 7) = param_2;
    return 0;
}

undefined4 FUN_0046fcec(void)
{
    return 0x2370;
}

undefined4 FUN_0047f338(undefined4 param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    FUN_0012a518();
    uVar1 = FUN_00480c50(param_1,0x11,param_2);
    FUN_0012ab78();
    return uVar1;
}

bool FUN_0047f68c(void)
{
    int iVar1;
    
    iVar1 = FUN_0047f558();
    return iVar1 == 1;
}

undefined4 FUN_00480734(undefined4 param_1)
{
    undefined4 uVar1;
    
    FUN_0012a518();
    uVar1 = FUN_00480d4c(param_1);
    FUN_0012ab78();
    return uVar1;
}

undefined4 FUN_00480a30(undefined4 param_1)
{
    undefined4 uVar1;
    
    FUN_0012a518();
    uVar1 = FUN_0011e378(param_1);
    FUN_0012ab78();
    return uVar1;
}

int FUN_00484618(int param_1,undefined4 param_2)
{
    int iVar1;
    
    iVar1 = ext_FUN_004873f0(param_2);
    return iVar1 + param_1 + 0x3f94;
}

void FUN_0048b4a4(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    return;
}

void FUN_0049a0e4(int param_1)
{
    *(undefined4 *)(param_1 + 8) = 0;
    return;
}

void FUN_004b4b2c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
}

void FUN_004b5394(int param_1)
{
    *(undefined1 *)(param_1 + 0x2df) = 1;
    return;
}

void FUN_004ba3cc(void)
{
    FUN_004ba3e0();
    FUN_002ffb64();
    return;
}

undefined4 FUN_004bc518(int param_1)
{
    return *(undefined4 *)(param_1 + 0x34);
}

void FUN_004be570(undefined1 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
}

undefined4 * FUN_004be744(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined1 *)((int)param_1 + 0x26) = 0;
    __rt_memclr_w(param_1 + 5,0x12);
    FUN_004be584(param_1,param_2,param_3);
    return param_1;
}

void FUN_004c4528(int param_1,undefined1 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x50) = param_3;
    *(undefined1 *)(param_1 + 0x9d) = param_2;
    return;
}

void FUN_004c46ec(int param_1)
{
    *(undefined1 *)(param_1 + 0x98) = 1;
    return;
}

void FUN_004c48a8(int param_1,int param_2)
{
    *(int *)(param_1 + 0xa4) = param_2;
    *(bool *)(param_1 + 0x9a) = 0 < param_2;
    return;
}

void FUN_004c48c4(int param_1)
{
    FUN_00136cc8(*(undefined4 *)(param_1 + 0xc));
    return;
}

void FUN_004c57b0(int param_1)
{
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    return;
}

undefined4 FUN_004c6558(undefined4 param_1)
{
    ext_FUN_004c6548();
    return param_1;
}

undefined4 FUN_004c75fc(undefined4 param_1,undefined2 *param_2)
{
    undefined2 uVar1;
    
    uVar1 = FUN_004d2634();
    *param_2 = uVar1;
    return 1;
}

void FUN_004c8288(int param_1)
{
    if (*(char *)(param_1 + 400) != '\0') {
        FUN_004c5750(param_1 + 0x11c);
        ext_FUN_004c92e8(param_1 + 0x13c);
        *(undefined1 *)(param_1 + 400) = 0;
    }
    ext_FUN_004bfc64(param_1);
    return;
}

void FUN_004c8c5c(int param_1)
{
    ext_FUN_001435c8();
    ext_FUN_001435c8(param_1 + 0xb4);
    *(undefined1 *)(param_1 + 0x18d) = 0;
    return;
}

void FUN_004c9174(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_004c92d0(int param_1,int param_2)
{
    *(int *)(param_1 + 0x3c) = param_2 + 8;
    return;
}

void FUN_004c92dc(int param_1,int param_2)
{
    *(int *)(param_1 + 0x38) = param_2 + 8;
    return;
}

void FUN_004c92fc(int param_1)
{
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
}

void FUN_004c9408(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
}

void FUN_004cad54(int param_1)
{
    FUN_0012f154(param_1 + 0x1c4);
    return;
}

void FUN_004cce74(int param_1,int param_2,undefined4 param_3)
{
    if (0 < param_2) {
        *(undefined4 *)(param_1 + param_2 * 4 + 0x74) = param_3;
    }
    return;
}

void FUN_004cd81c(undefined4 param_1,int param_2,int param_3)
{
    if (param_2 == 2) {
        FUN_004d35e8();
    }
    *(undefined4 *)(param_3 + 0x9c) = 0;
    return;
}

void FUN_004ce0e4(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
}

int FUN_004ce3b8(undefined4 param_1,int param_2)
{
    return param_2 * 0x60;
}

void FUN_004d343c(undefined4 param_1,int param_2)
{
    FUN_001408d4(param_1,param_2 + 4);
    return;
}

void FUN_004d5e2c(int param_1)
{
    int iVar1;
    
    *(undefined2 *)(*(int *)(param_1 + 0x44) + 4) = 0;
    iVar1 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    return;
}

void FUN_004d8100(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    return;
}

void FUN_004d83c8(void)
{
    int iVar1;
    
    iVar1 = 0;
    do {
        FUN_007a86d4(iVar1);
        iVar1 += 1;
    } while (iVar1 < 4);
    return;
}

void FUN_004d8cd4(int param_1)
{
    *(undefined1 *)(param_1 + 0x12) = 0;
    return;
}

undefined4 FUN_004db784(undefined1 *param_1,undefined1 param_2,undefined4 param_3)
{
    *param_1 = param_2;
    FUN_001b4a8c(param_1 + 2,param_3);
    return 1;
}

bool FUN_004de520(void)
{
    int iVar1;
    
    iVar1 = FUN_002fcb34();
    return iVar1 == 0x39;
}

bool FUN_004de5d4(void)
{
    int iVar1;
    
    iVar1 = FUN_002fcb34();
    return iVar1 == 0x75 || iVar1 == 0x76;
}

void FUN_004df3c8(int param_1,undefined4 *param_2)
{
    *(undefined4 *)(param_1 + 0x74) = *param_2;
    *(undefined4 *)(param_1 + 0x78) = param_2[1];
    *(undefined4 *)(param_1 + 0x7c) = param_2[2];
    return;
}

void FUN_004df3e4(int param_1)
{
    FUN_0014e910(param_1 + 0x44);
    return;
}

undefined4 FUN_004df714(int param_1,uint *param_2)
{
    if ((*(int *)(param_1 + 0x88) != 0) && ((*(uint *)(param_1 + 0x34) & 1 << (*param_2 & 0xff)) != 0)
          ) {
        *(uint *)(param_1 + 0x40) = *param_2;
        FUN_00153904(*(int *)(param_1 + 0x88),*param_2);
        return 1;
    }
    return 0;
}

undefined4 FUN_004df800(void)
{
    return 0x9ab040;
}

bool FUN_004e0288(void)
{
    int iVar1;
    
    iVar1 = ext_FUN_001531b8();
    return iVar1 == 1;
}

void FUN_004e0a48(void)
{
    FUN_004ee364(0x951530,0);
    return;
}

undefined4 FUN_004e0c2c(void)
{
    return 0;
}

undefined4 FUN_004e0cb0(void)
{
    return 0x9c7ad4;
}

undefined4 FUN_004e39c4(undefined4 param_1,undefined4 param_2)
{
    int iVar1;
    
    iVar1 = GET_BYTE_00957322();
    if ((iVar1 == 0x35) && (iVar1 = FUN_004e9a28(0x9c7ad4,param_1,param_2,0), iVar1 != 0)) {
        *(ushort *)(iVar1 + 0x764) = *(ushort *)(iVar1 + 0x764) | 0x20;
        return 1;
    }
    return 0;
}

void FUN_004e9370(undefined4 *param_1,int param_2)
{
    undefined4 uVar1;
    
    if (param_2 == 0) {
        uVar1 = 0xffffffff;
    }
    else {
        uVar1 = *(undefined4 *)(param_2 + 0x304);
    }
    *param_1 = uVar1;
    return;
}

undefined4 FUN_004ea048(void)
{
    return 0x9c7a14;
}

void FUN_004ead98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 0x14) = param_3;
    *(undefined4 *)(param_1 + 0x18) = param_4;
    return;
}

undefined4 FUN_004eb394(void)
{
    return 0x952a98;
}

void FUN_004eb9fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    undefined4 uVar1;
    
    *(char *)(param_1 + 0x2d) = (char)param_2;
    uVar1 = ext_FUN_004eb254(param_2);
    FUN_004ebbec(param_1,uVar1,0,param_3,param_4);
    return;
}

undefined4 FUN_004ed044(void)
{
    FUN_004ee2b0();
    return 1;
}

int FUN_004ed3d4(int param_1)
{
    return param_1 + 0x114;
}

int FUN_004eebcc(int param_1)
{
    return param_1 + 0xc;
}

int FUN_004f0c44(int param_1)
{
    return param_1 + 8;
}

undefined4 FUN_004f1028(int param_1)
{
    return *(undefined4 *)(*(int *)(param_1 + 4) + 0x148);
}

undefined4 FUN_004f10ec(int param_1)
{
    return *(undefined4 *)(*(int *)(param_1 + 4) + 0x150);
}

void FUN_004fe0f0(void)
{
    FUN_004fe100();
    FUN_002ffb64();
    return;
}

void FUN_0050c9a4(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    return;
}

void FUN_0050df2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
    undefined4 uVar1;
    undefined1 auStack_20 [8];
    undefined1 auStack_18 [12];
    
    FUN_003d0c60(auStack_20);
    uVar1 = FUN_003d0cbc(auStack_18,param_3);
    FUN_003d0eec(auStack_20,uVar1);
    FUN_003d0d6c(auStack_18);
    FUN_00832f1c(param_1,auStack_20);
    FUN_003d0d6c(auStack_20);
    return;
}

undefined4 FUN_005197dc(undefined4 param_1)
{
    FUN_0013138c();
    return param_1;
}

bool FUN_0051ca20(void)
{
    int iVar1;
    
    iVar1 = FUN_00308e80();
    return iVar1 == 0x26 || iVar1 == 10;
}

undefined4 FUN_0051cc84(void)
{
    return 0xa82f78;
}

bool FUN_0051dca4(void)
{
    int iVar1;
    
    iVar1 = FUN_00308e80();
    return iVar1 != 0x26;
}

void FUN_0051dd50(undefined4 param_1)
{
    FUN_002fb430(param_1,0xa83394);
    return;
}

void FUN_0051e1f8(int param_1)
{
    if ((*(uint *)(param_1 + 0x20) & 0x38) != 0) {
        *(undefined4 *)(param_1 + 0x40) = 300;
    }
    return;
}

void FUN_0051f55c(undefined1 *param_1)
{
    *param_1 = 0;
    return;
}

void FUN_0051f58c(byte *param_1)
{
    byte bVar1;
    
    bVar1 = *param_1 >> 1;
    if (0x20 < bVar1) {
        bVar1 = 0x20;
    }
    *param_1 = bVar1;
    return;
}

bool FUN_005205ec(int param_1,uint param_2)
{
    return (param_2 & ~(uint)*(byte *)(param_1 + 0x1142d)) == 0;
}

void FUN_00520f54(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_005210a8(undefined4 param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_0051fe30();
    FUN_005204c8(uVar1,param_1);
    return;
}

void FUN_005210c0(int param_1,undefined2 param_2,undefined4 param_3,undefined1 param_4)
{
    *(undefined2 *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    *(undefined1 *)(param_1 + 0x12) = param_4;
    return;
}

void FUN_00521a40(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + 8) = param_2;
    return;
}

void FUN_00521bec(undefined4 *param_1)
{
    *param_1 = 0;
    return;
}

void FUN_00521bf8(int param_1,undefined2 param_2)
{
    *(undefined2 *)(param_1 + 0xc) = param_2;
    *(undefined2 *)(param_1 + 0xe) = param_2;
    return;
}

void FUN_00521c04(int param_1)
{
    *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_1 + 0xe);
    return;
}

void FUN_005245bc(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    param_1[3] = 0;
    return;
}

void FUN_00524b5c(void)
{
    FUN_003028b4();
    FUN_002ffb64();
    return;
}

undefined4 * FUN_00529ddc(uint param_1)
{
    undefined4 *mem;
    
    mem = (undefined4 *)FUN_00779500();
    if (mem != NULL) {
        __rt_memclr(mem,param_1);
    }
    return mem;
}

void FUN_0052abb4(int param_1)
{
    FUN_00303cdc();
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)(param_1 + 0x17) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    return;
}

void FUN_0052d550(int param_1)
{
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x19) = 0xe;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined1 *)(param_1 + 0x1b) = 0;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    return;
}

void FUN_0052f0c0(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    return;
}

void FUN_0052f0d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
    *param_1 = param_2;
    param_1[1] = param_3;
    return;
}

void FUN_0052f0dc(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_0052f0f0(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    return;
}

void FUN_0052f104(int *param_1,int *param_2)
{
    *param_1 = *param_1 + *param_2;
    param_1[1] = param_2[1] + param_1[1];
    return;
}

void FUN_0052f188(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = *param_3;
    param_1[3] = param_3[1];
    return;
}

void FUN_0053051c(int param_1)
{
    FUN_004ee364(param_1 + 0x26c,0);
    return;
}

void FUN_00530528(int param_1)
{
    FUN_004ee4c8(param_1 + 0x26c);
    FUN_004ee4b8(param_1 + 0x26c);
    return;
}

void FUN_00530628(undefined4 param_1,int param_2)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00745f80(param_2 + 0x26c);
    FUN_0013451c(param_1,uVar1);
    return;
}

void FUN_0053138c(int param_1)
{
    FUN_004ee364(param_1 + 8,0);
    return;
}

void FUN_00531398(int param_1)
{
    FUN_004ee4c8(param_1 + 8);
    FUN_004edd20(param_1 + 8);
    return;
}

void FUN_00531f24(int param_1,undefined4 param_2)
{
    FUN_004f0de0(param_1 + 0x26c);
    FUN_004ee4c8(param_1 + 0x26c,param_2);
    FUN_004edd20(param_1 + 0x26c);
    return;
}

void FUN_00533438(int param_1)
{
    FUN_004ee364(param_1 + 0x26c,0);
    return;
}

void FUN_00533444(int param_1)
{
    FUN_004ee4c8(param_1 + 0x26c);
    FUN_004ee4b8(param_1 + 0x26c);
    return;
}

void FUN_00535498(int param_1)
{
    FUN_004ee364(param_1 + 0x4a4,0);
    return;
}

undefined4 FUN_00536054(void)
{
    return 0xa183dc;
}

void FUN_00537028(int param_1)
{
    if (*(int *)(param_1 + 0x110) != 0) {
        FUN_006aac18(param_1);
        *(undefined4 *)(param_1 + 0x110) = 0;
    }
    FUN_002f73b8(param_1);
    return;
}

void FUN_005376d4(void)
{
    thunk_FUN_002cd4ec_005ca6fc();
}

void FUN_00538188(int param_1)
{
    FUN_00135748(param_1 + 0x10);
    return;
}

void FUN_00538274(int param_1)
{
    FUN_001357ec(param_1 + 0x10);
    return;
}

void FUN_005404cc(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x134) = param_2;
    *(undefined4 *)(param_1 + 0x138) = param_3;
    return;
}

void FUN_005404d8(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 300) = param_2;
    *(undefined4 *)(param_1 + 0x130) = param_3;
    return;
}

void FUN_00542e98(void)
{
    FUN_00542eb0();
    FUN_002ffb64();
    return;
}

void FUN_00545840(int param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    uVar1 = FUN_00749770(param_2);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    return;
}

void FUN_00545b10(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    return;
}

void FUN_0054c388(int param_1)
{
    FUN_005447b4(param_1 + 0x250);
    return;
}

bool FUN_0054f994(int param_1,int param_2)
{
    return *(int *)(param_1 + param_2 * 4 + 0x20) != 0;
}

void FUN_00561cbc(void)
{
    FUN_00561ccc();
    FUN_002ffb64();
    return;
}

void FUN_00567f34(int param_1)
{
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    return;
}

void FUN_00569e90(int param_1)
{
    FUN_00569ebc(param_1,400,0xf0);
    FUN_00567a10(param_1 + 4,0x410);
    FUN_00132478(param_1 + 4);
    return;
}

void FUN_0056a3d8(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    return;
}

void FUN_0056a48c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    return;
}

bool FUN_0056acfc(int param_1)
{
    return *(char *)(param_1 + 0xe8) == '\x03';
}

undefined4 FUN_0056be14(void)
{
    return 0xad56bc;
}

int FUN_005718f8(int param_1)
{
    return param_1 + 0x61c;
}

void FUN_00573c74(int param_1)
{
    *(undefined4 *)(param_1 + 0x760) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x75c) = 0xffffffff;
    return;
}

undefined4 FUN_00573dd8(void)
{
    FUN_005204b0();
    return 1;
}

void FUN_005757b8(undefined4 *param_1,undefined4 param_2)
{
    *param_1 = param_2;
    param_1[1] = param_2;
    return;
}

void FUN_005757c4(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_0057a3f8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = *param_3;
    param_1[4] = param_3[1];
    param_1[5] = param_3[2];
    return;
}

bool FUN_0057bb70(int param_1)
{
    return param_1 == 0 || param_1 == 2;
}

void FUN_0057bc20(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    return;
}

undefined4 FUN_0057bd78(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return 1;
}

void FUN_0057bd8c(undefined2 *param_1,undefined2 param_2)
{
    *param_1 = param_2;
    return;
}

undefined4 FUN_005817b4(int param_1)
{
    return *(undefined4 *)(param_1 + 0x28);
}

void FUN_00582db8(int param_1)
{
    *(undefined1 *)(param_1 + 0xa8) = 0;
    return;
}

void FUN_00582dc4(int param_1)
{
    *(undefined1 *)(param_1 + 0xa8) = 0;
    return;
}

undefined4 FUN_00584074(void)
{
    return 0x989bd8;
}

void FUN_00585008(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c5f0(uVar1,0x15);
    return;
}

void FUN_005872c4(void)
{
    int iVar1;
    
    iVar1 = ext_FUN_00584134();
    *(undefined1 *)(iVar1 + 0x2e) = 1;
    return;
}

void FUN_0058a5b0(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c5f0(uVar1,0x19);
    return;
}

void FUN_0058a5c4(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c5f0(uVar1,0x18);
    return;
}

void FUN_0058a7e8(void)
{
    FUN_00583640(0x10000c2);
    return;
}

void FUN_0058a8b8(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c514(uVar1,0x19);
    return;
}

void FUN_0058a8cc(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c514(uVar1,0x18);
    return;
}

void FUN_0058a958(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c5f0(uVar1,0x1b);
    return;
}

void FUN_0058aa38(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c514(uVar1,0x1b);
    return;
}

void FUN_0058aa4c(void)
{
    undefined4 uVar1;
    
    uVar1 = ext_FUN_00584134();
    FUN_0058c5f0(uVar1,0x1c);
    return;
}

void FUN_0058b060(int param_1)
{
    *(undefined1 *)(param_1 + 0x43c) = 1;
    return;
}

void FUN_0058dc70(int param_1)
{
    *(undefined4 *)(param_1 + 8) = 0;
    return;
}

void FUN_00594e14(undefined4 param_1)
{
    FUN_006249b0(0x48,0,param_1,2);
    return;
}

void FUN_00594e28(undefined1 *param_1,undefined1 param_2,undefined1 param_3)
{
    *param_1 = param_2;
    param_1[1] = param_3;
    return;
}

void FUN_00594e34(undefined1 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_005977d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    undefined4 uVar1;
    
    uVar1 = GET_BYTE_00957322();
    FUN_00168868(param_1,param_2,param_3,uVar1,param_4);
    return;
}

undefined4 FUN_00597bc8(undefined4 param_1,undefined4 param_2)
{
    int iVar1;
    undefined4 uVar2;
    
    iVar1 = FUN_002fc900();
    if (iVar1 == 0) {
        uVar2 = GET_BYTE_00957322();
        iVar1 = FUN_005a06d4(param_1,param_2,uVar2);
        if ((iVar1 == -1) && (iVar1 = FUN_005a08dc(0x23,param_1,param_2,uVar2,1), iVar1 != -1)) {
            return 1;
        }
    }
    return 0;
}

void FUN_005a2664(int param_1)
{
    __rt_memclr_w(param_1 + 4,0x540);
    return;
}

undefined4 FUN_005a2db4(void)
{
    return 0x9b5088;
}

undefined4 FUN_005a3720(undefined4 param_1)
{
    FUN_00150b94(param_1,0,0x70);
    return param_1;
}

void FUN_005a4c20(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_005a4fc0(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

undefined4 FUN_005aa184(undefined4 param_1)
{
    FUN_0013f1a8();
    return param_1;
}

undefined4 FUN_005aa1b0(void)
{
    return 0x97e09c;
}

void FUN_005aa62c(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 0x28) = param_2;
    *(undefined4 *)(param_1 + 0x2c) = param_3;
    return;
}

uint FUN_005aa878(int param_1)
{
    return param_1 + 7U & 0xfffffffc;
}

void FUN_005aa904(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_005aad70(undefined1 *param_1)
{
    *param_1 = 0;
    return;
}

void FUN_005ac2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
    FUN_005af3e0(param_1,param_2,1,param_3);
    return;
}

void FUN_005af9c4(int param_1)
{
    *(undefined1 *)(param_1 + 4) = 0;
    return;
}

void FUN_005b05a8(undefined4 param_1,undefined4 param_2)
{
    FUN_005b01c0(param_1,4,param_2);
    return;
}

void FUN_005b0600(undefined4 *param_1)
{
    *param_1 = 0;
    return;
}

bool FUN_005b0654(int param_1)
{
    return param_1 < 900;
}

void FUN_005b1760(undefined4 *param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    param_1[1] = param_2;
    uVar1 = FUN_00159a0c(param_2);
    *param_1 = uVar1;
    return;
}

void FUN_005b177c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_005b17b4(undefined4 *param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    param_1[1] = param_2;
    uVar1 = FUN_00159acc(param_2);
    *param_1 = uVar1;
    return;
}

void FUN_005b17d0(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_005b17fc(undefined4 *param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    param_1[1] = param_2;
    uVar1 = FUN_00159984(param_2);
    *param_1 = uVar1;
    return;
}

void FUN_005b1840(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_005b1968(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)
{
    *(undefined1 *)(param_1 + 0x82) = param_2;
    *(undefined1 *)(param_1 + 0x83) = param_3;
    *(undefined1 *)(param_1 + 0x84) = param_4;
    return;
}

void FUN_005b19b8(int param_1)
{
    *(char *)(param_1 + 4) = *(char *)(param_1 + 4) + '\x01';
    return;
}

void FUN_005b19f8(undefined4 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
}

void FUN_005b1a1c(undefined4 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
}

void FUN_005b2130(int param_1,int param_2,undefined1 param_3)
{
    *(undefined1 *)(param_1 + param_2 * 0x18 + 4) = param_3;
    return;
}

void FUN_005b2140(int param_1,int param_2,undefined1 param_3)
{
    *(undefined1 *)(param_1 + param_2 * 0x18) = param_3;
    return;
}

void FUN_005b214c(int param_1,int param_2,undefined1 param_3)
{
    *(undefined1 *)(param_1 + param_2 * 0x18 + 0xd) = param_3;
    return;
}

void FUN_005b215c(int param_1,int param_2,undefined1 param_3)
{
    *(undefined1 *)(param_1 + param_2 * 0x18 + 9) = param_3;
    return;
}

undefined4 FUN_005b2d10(int param_1,undefined4 param_2,undefined4 param_3)
{
    int iVar1;
    undefined4 uVar2;
    
    __rt_memclr_w(param_2,0x6000);
    uVar2 = 0;
    iVar1 = ext_FUN_0075dbc4(param_3);
    if ((iVar1 != 0) && (iVar1 = FUN_005b25d8(param_1 + 0x138,param_2,param_3), iVar1 != 0)) {
        uVar2 = 1;
    }
    return uVar2;
}

bool FUN_005b4358(int param_1)
{
    return param_1 == 0xa1 || param_1 == 0xa2;
}

void FUN_005b4ce8(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0x60) * 4 + 100) = param_2;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    return;
}

void FUN_005b7428(int param_1,int param_2,undefined2 param_3)
{
    *(undefined2 *)(param_1 + param_2 * 2 + 0x196f2) = param_3;
    return;
}

void FUN_005b8170(int param_1)
{
    *(uint *)(param_1 + 0x2510) = *(uint *)(param_1 + 0x2510) | 0x4000;
    return;
}

void FUN_005b8188(int param_1)
{
    *(uint *)(param_1 + 0x2510) = *(uint *)(param_1 + 0x2510) & 0xfffff9ff;
    return;
}

void FUN_005b81d8(int param_1)
{
    *(uint *)(param_1 + 0x2510) = *(uint *)(param_1 + 0x2510) | 0x40000;
    return;
}

void FUN_005bb220(int param_1,int param_2)
{
    int iVar1;
    
    iVar1 = 0;
    do {
        FUN_005ba098(param_1 + param_2 * 0x80 + iVar1 * 0x40);
        iVar1 += 1;
    } while (iVar1 < 2);
    return;
}

void FUN_005bbd60(int param_1,uint param_2,undefined1 param_3)
{
    if (param_2 < 3) {
        *(undefined1 *)(param_1 + param_2 + 0x56) = param_3;
    }
    return;
}

void FUN_005bd46c(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_002fb378();
    *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(iVar1 + 7);
    *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(iVar1 + 8);
    return;
}

void FUN_005bd73c(int param_1,uint param_2)
{
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | (byte)(1 << (param_2 & 0xff));
    return;
}

undefined4 FUN_005bf748(void)
{
    FUN_0013f134();
    return 1;
}

void FUN_005c00f0(int param_1,uint param_2,byte param_3)
{
    if (param_2 < 4) {
        *(byte *)(param_1 + param_2) = param_3 & 3;
    }
    return;
}

undefined4 FUN_005c0204(undefined4 param_1)
{
    ext_FUN_00779638(param_1,0xffffffff);
    return param_1;
}

undefined4 FUN_005c0f50(void)
{
    return 0xa82000;
}

undefined4 FUN_005c1808(void)
{
    return 0xaaf1a0;
}

int FUN_005c1838(void)
{
    int iVar1;
    
    iVar1 = FUN_005c33d0();
    if (iVar1 != 0) {
        iVar1 += 0x424;
    }
    return iVar1;
}

undefined4 FUN_005c1e68(void)
{
    return 0xaaf4b8;
}

int FUN_005c2ce0(void)
{
    int iVar1;
    
    iVar1 = FUN_005c33d0();
    if (iVar1 != 0) {
        iVar1 += 0x14;
    }
    return iVar1;
}

void FUN_005c2d50(void)
{
    FUN_005c507c(7,0);
    return;
}

bool FUN_005c32f8(void)
{
    int iVar1;
    
    iVar1 = FUN_005c6b24();
    return iVar1 != 0;
}

void FUN_005c3470(void)
{
    FUN_005c507c(0x21,0);
    return;
}

void FUN_005c354c(void)
{
    FUN_005c40dc(0);
    return;
}

void FUN_005c3554(void)
{
    FUN_005c48c8(9,1);
    return;
}

void FUN_005c3e78(void)
{
    FUN_005c507c(9,1);
    return;
}

void FUN_005c5064(void)
{
    FUN_005c507c(4,1);
    return;
}

void FUN_005c5284(void)
{
    FUN_005c507c(2,1);
    return;
}

void FUN_005c5d7c(void)
{
    FUN_005c507c(8,1);
    return;
}

void FUN_005c6794(void)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_0062697c(uVar1 & 0xff);
        uVar1 += 1;
    } while (uVar1 < 4);
    return;
}

undefined4 FUN_005c973c(uint param_1)
{
    undefined4 uVar1;
    
    if (param_1 < 0xfc) {
        uVar1 = *(undefined4 *)(param_1 * 4 + 0x95b6e8);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined4 FUN_005ca640(void)
{
    return 0x9e;
}

undefined4 FUN_005ca700(void)
{
    return 1;
}

void FUN_005cad1c(undefined4 param_1)
{
    __rt_memclr_w(param_1,0x89b00);
    return;
}

void FUN_005caf28(undefined2 *param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)
{
    *(undefined1 *)(param_1 + 1) = param_3;
    *(undefined1 *)((int)param_1 + 3) = param_4;
    *param_1 = param_2;
    return;
}

void FUN_005cc070(int param_1)
{
    *(undefined1 *)(param_1 + 0x30) = 6;
    return;
}

void FUN_005cc494(int param_1,undefined4 param_2,undefined1 param_3)
{
    *(undefined1 *)(param_1 + 0x30) = param_3;
    FUN_00613de4();
    return;
}

void FUN_005cc4a4(int param_1)
{
    *(byte *)(param_1 + 0x270) = *(byte *)(param_1 + 0x270) | 0x40;
    return;
}

int FUN_005cda3c(int param_1)
{
    return param_1 + 0xf0;
}

void FUN_005cebe4(void)
{
    FUN_0011edd8(0xac1930,0);
    return;
}

undefined4 FUN_005d1f7c(void)
{
    return 0;
}

void FUN_005d5ff0(void)
{
    FUN_005d6000();
    FUN_002ffb64();
    return;
}

void FUN_005da6c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)
{
    ext_FUN_007559a0(param_3);
    *param_2 = 1;
    return;
}

undefined4 FUN_005db9f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)
{
    int iVar1;
    undefined4 uVar2;
    
    ext_FUN_007559a0(param_3);
    uVar2 = 1;
    iVar1 = FUN_005c710c();
    if ((iVar1 != 0) && (iVar1 = FUN_007165d0(), iVar1 == 1)) {
        uVar2 = 0;
    }
    *param_2 = uVar2;
    return 1;
}

undefined4 FUN_005dca9c(undefined4 param_1,int *param_2,undefined4 param_3)
{
    int iVar1;
    
    ext_FUN_007559a0(param_3);
    iVar1 = FUN_00625690();
    if (iVar1 != 0) {
        iVar1 += -1;
    }
    *param_2 = iVar1;
    return 1;
}

undefined4 FUN_005dd224(int param_1)
{
    return *(undefined4 *)(param_1 + 8);
}

undefined4 FUN_005dd688(int param_1)
{
    return *(undefined4 *)(param_1 + 4);
}

undefined4 FUN_005e2c90(int param_1)
{
    return *(undefined4 *)(param_1 + 0xb8);
}

void FUN_005e408c(int param_1)
{
    *(undefined1 *)(param_1 + 0xd0) = 1;
    return;
}

void FUN_005e4520(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)
{
    *(undefined1 *)(param_1 + 0x10) = param_2;
    *(undefined1 *)(param_1 + 0x11) = param_3;
    *(undefined1 *)(param_1 + 0x12) = param_4;
    return;
}

void FUN_005e4844(int param_1)
{
    *(undefined1 *)(param_1 + 5) = 3;
    return;
}

void FUN_005e4960(int param_1,int param_2,int param_3)
{
    *(int *)(param_1 + 8) = param_2;
    *(undefined1 *)(param_1 + 4) = 0;
    if (param_3 < 0 || param_2 < param_3) {
        *(undefined1 *)(param_1 + 0xc4) = 0;
    }
    else {
        *(int *)(param_1 + 0xc0) = param_3;
        *(undefined1 *)(param_1 + 0xc4) = 2;
    }
    return;
}

void FUN_005e4988(int param_1)
{
    *(undefined1 *)(param_1 + 4) = 0;
    return;
}

undefined4 FUN_005e4adc(void)
{
    return 1;
}

undefined4 FUN_005e6544(void)
{
    return 0;
}

void FUN_005e9150(int param_1)
{
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
}

undefined4 FUN_005e9840(int param_1)
{
    return *(undefined4 *)(param_1 + 0x18);
}

void FUN_005e9d4c(undefined4 *param_1)
{
    *param_1 = 0;
    return;
}

void FUN_005e9d5c(int param_1,undefined1 param_2)
{
    *(undefined1 *)(param_1 + 4) = param_2;
    return;
}

void FUN_005e9e58(undefined4 *param_1)
{
    *param_1 = 0;
    return;
}

undefined4 FUN_005ea9b8(int param_1)
{
    return *(undefined4 *)(param_1 + 0x14);
}

undefined4 FUN_005f1394(int param_1)
{
    return *(undefined4 *)(param_1 + 4);
}

undefined4 FUN_005f4b2c(void)
{
    return 0xffffffff;
}

void FUN_005f4bf4(undefined1 *param_1,undefined1 param_2)
{
    *param_1 = param_2;
    return;
}

void FUN_005fcf7c(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    return;
}

void FUN_005fdf4c(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
}

void FUN_005fdf5c(int param_1,undefined4 param_2,undefined4 param_3)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    return;
}

undefined4 FUN_006001e8(int param_1)
{
    return *(undefined4 *)(param_1 + 0x18);
}

undefined4 FUN_006002b0(undefined4 *param_1)
{
    return *param_1;
}

void FUN_00601e90(int param_1)
{
    *(undefined1 *)(param_1 + 0x1f) = 1;
    return;
}

void FUN_00602350(int param_1,undefined1 param_2,int param_3)
{
    if (0 < param_3) {
        *(int *)(param_1 + 0x18) = param_3;
        *(undefined1 *)(param_1 + 0x14) = param_2;
    }
    return;
}

int FUN_006033ac(int param_1)
{
    return param_1 + 0x2c;
}

void FUN_0060396c(int param_1,undefined1 param_2)
{
    *(undefined1 *)(*(int *)(param_1 + 0x340) + 0xe) = param_2;
    return;
}

void FUN_006039d8(int param_1,undefined1 param_2)
{
    *(undefined1 *)(*(int *)(param_1 + 0x340) + 0xf) = param_2;
    return;
}

undefined4 FUN_006039e4(int param_1)
{
    return *(undefined4 *)(param_1 + 0x334);
}

void FUN_00603ab0(int param_1)
{
    int iVar1;
    
    *(undefined1 *)(param_1 + 0x21) = 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    iVar1 = *(int *)(param_1 + 0x34c);
    FUN_005e4a28(iVar1);
    *(undefined1 *)(iVar1 + 4) = 4;
    *(undefined1 *)(iVar1 + 0xc9) = 1;
    return;
}

void FUN_00603e64(int param_1)
{
    *(undefined1 *)(param_1 + 0x1c) = 1;
    return;
}

undefined4 FUN_00603e70(int param_1)
{
    return *(undefined4 *)(param_1 + 0x34c);
}

undefined4 FUN_00603e78(int param_1)
{
    return *(undefined4 *)(param_1 + 0x354);
}

undefined4 FUN_00604efc(int param_1)
{
    return *(undefined4 *)(param_1 + 0x660);
}

void FUN_006055c0(undefined4 *param_1)
{
    FUN_001db3d4(*param_1);
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    return;
}

undefined4 FUN_006055e0(int param_1)
{
    return *(undefined4 *)(param_1 * 4 + 0x94e4c4);
}

bool FUN_006055f0(uint param_1)
{
    return param_1 < 0x109;
}

undefined4 FUN_00607188(void)
{
    FUN_005d03f0();
    return 1;
}

void FUN_0060d0d0(short *param_1,short *param_2)
{
    *param_1 = *param_1 + *param_2;
    param_1[1] = param_1[1] + param_2[1];
    param_1[2] = param_1[2] + param_2[2];
    param_1[3] = param_2[3] + param_1[3];
    return;
}

void FUN_0060d20c(undefined2 *param_1,undefined2 *param_2)
{
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)param_2 + 9);
    return;
}

void FUN_0060d240(undefined2 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)((int)param_1 + 9) = 0;
    return;
}

void FUN_00612d0c(undefined2 *param_1)
{
    *param_1 = 0x7db;
    return;
}

bool FUN_006136d4(uint param_1,uint param_2)
{
    return param_1 < 7 && param_2 < 6;
}

bool FUN_00613704(uint param_1,uint param_2)
{
    return param_1 < 5 && param_2 < 4;
}

void FUN_006138a4(undefined4 *param_1)
{
    __rt_memclr(param_1,0x4000);
    return;
}

void FUN_00613dfc(undefined4 param_1,undefined4 param_2)
{
    __rt_memcpy_w(param_1,param_2,0x1404);
    return;
}

void FUN_00613e08(undefined4 *param_1)
{
    *param_1 = 0;
    __rt_memclr_w(param_1 + 1,0x1400);
    return;
}

undefined4 * FUN_00613e24(undefined4 *param_1)
{
    *param_1 = 0;
    __rt_memclr_w(param_1 + 1,0x1400);
    return param_1;
}

void FUN_00613e6c(void)
{
    FUN_006e480c();
    thunk_FUN_002f88b8_00313ac8();
    return;
}

undefined4 FUN_00614760(void)
{
    return 0x1d7c;
}

void FUN_006148cc(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
}

undefined4 FUN_00615520(undefined4 param_1)
{
    ext_FUN_00615508();
    return param_1;
}

undefined1 FUN_00615964(void)
{
    undefined1 uVar1;
    
    uVar1 = FUN_006d9058();
    return uVar1;
}

void FUN_006170f4(undefined4 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
}

void FUN_00617104(int param_1)
{
    *(undefined1 *)(param_1 + 4) = 0;
    return;
}

void FUN_0061a684(int param_1,uint param_2,undefined1 param_3)
{
    if (param_2 < 4) {
        *(undefined1 *)(param_1 + param_2 + 8) = param_3;
    }
    return;
}

undefined4 FUN_0061ed28(char *param_1)
{
    if (*param_1 == '#') {
        *param_1 = '$';
    }
    return 1;
}

void FUN_0061ee60(int param_1)
{
    uint uVar1;
    
    uVar1 = *(uint *)(param_1 + 0x50);
    if (0x96 < uVar1) {
        uVar1 = 0x96;
    }
    *(uint *)(param_1 + 0x50) = uVar1;
    return;
}

void FUN_0061f7cc(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
}

void FUN_00620e68(undefined1 *param_1)
{
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0xa5;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    return;
}

void FUN_006214a0(undefined4 param_1,undefined4 param_2)
{
    FUN_00621f0c();
    FUN_00621da4(param_1,param_2,1);
    return;
}

void FUN_00623168(int param_1)
{
    ext_FUN_0077955c();
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    return;
}

void FUN_00623184(int param_1)
{
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    return;
}

void FUN_00623dcc(int param_1)
{
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
}

void FUN_00623e3c(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    param_1[9] = 0;
    return;
}

void FUN_0062478c(undefined1 *param_1)
{
    *param_1 = 0;
    ext_FUN_00624c68(param_1 + 8);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return;
}

void FUN_00624990(int param_1)
{
    *(undefined1 *)(param_1 + 4) = 0;
    return;
}

uint FUN_00624c78(uint param_1)
{
    uint uVar1;
    
    if (param_1 < 4) {
        uVar1 = 1 << (param_1 & 0xff) & 0xff;
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

void FUN_00624c90(undefined1 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_00624d24(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_006256dc(param_1 + uVar1 * 4);
        uVar1 += 1;
    } while (uVar1 < 0x20);
    return;
}

void FUN_00624fb4(int param_1,uint param_2,undefined1 param_3)
{
    if (param_2 < 4) {
        *(undefined1 *)(param_1 + param_2 + 0x18) = param_3;
    }
    return;
}

void FUN_00624fc4(int param_1,uint param_2,undefined1 param_3)
{
    if (param_2 < 4) {
        *(undefined1 *)(param_1 + param_2 + 0x14) = param_3;
    }
    return;
}

void FUN_006255b8(int param_1)
{
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
}

void FUN_00625664(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
}

void FUN_0062570c(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)
{
    *param_1 = *param_2;
    param_1[1] = *param_3;
    return;
}

void FUN_0062575c(uint *param_1,undefined1 param_2,int param_3)
{
    *(undefined1 *)param_1 = param_2;
    *param_1 = *param_1 & 0xff | param_3 << 8;
    return;
}

void FUN_00625774(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    return;
}

void FUN_00625780(uint *param_1)
{
    *(undefined1 *)param_1 = 0;
    *param_1 = *param_1 & 0xff;
    return;
}

void FUN_006258e8(uint *param_1,undefined1 param_2,int param_3)
{
    *(undefined1 *)param_1 = param_2;
    *param_1 = *param_1 & 0xff | param_3 << 8;
    return;
}

void FUN_00625900(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    return;
}

void FUN_0062590c(uint *param_1)
{
    *(undefined1 *)param_1 = 0;
    *param_1 = *param_1 & 0xff;
    return;
}

void FUN_00625924(uint *param_1,undefined1 param_2,int param_3)
{
    *(undefined1 *)param_1 = param_2;
    *param_1 = *param_1 & 0xff | param_3 << 8;
    return;
}

void FUN_0062593c(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    return;
}

void FUN_00625948(uint *param_1)
{
    *(undefined1 *)param_1 = 0;
    *param_1 = *param_1 & 0xff;
    return;
}

void FUN_00625ed4(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    return;
}

void FUN_00625f58(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    return;
}

void FUN_00625f6c(uint *param_1,undefined1 param_2,int param_3)
{
    *(undefined1 *)param_1 = param_2;
    *param_1 = *param_1 & 0xff | param_3 << 8;
    return;
}

void FUN_00625f84(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    return;
}

void FUN_00625f90(uint *param_1)
{
    *(undefined1 *)param_1 = 0;
    *param_1 = *param_1 & 0xff;
    return;
}

void FUN_00626070(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    return;
}

void FUN_006260f0(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_00626100(uint *param_1,undefined1 param_2,int param_3)
{
    *(undefined1 *)param_1 = param_2;
    *param_1 = *param_1 & 0xff | param_3 << 8;
    return;
}

void FUN_00626118(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    return;
}

void FUN_00626124(uint *param_1)
{
    *(undefined1 *)param_1 = 0;
    *param_1 = *param_1 & 0xff;
    return;
}

void FUN_00626454(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 8) = 4;
    *(undefined1 *)(param_1 + 9) = 0;
    return;
}

void FUN_006264e0(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 4;
    *(undefined1 *)((int)param_1 + 9) = 0;
    return;
}

void FUN_006265c4(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    return;
}

void FUN_00626644(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_00628518(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 0xb) = 4;
    param_1[0x10] = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    return;
}

void FUN_00628ce4(int param_1)
{
    FUN_007795ac();
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    return;
}

void FUN_006297f0(int param_1)
{
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    return;
}

void FUN_0062bce0(undefined4 *param_1)
{
    *(undefined1 *)((int)param_1 + 0x3eb) = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 0xfb) = 0;
    param_1[1] = 0;
    return;
}

int FUN_00631520(int param_1)
{
    int iVar1;
    
    iVar1 = *(int *)(param_1 + 0x102c);
    if (iVar1 != 0) {
        iVar1 += 0x38;
    }
    return iVar1;
}

undefined4 FUN_00645da4(undefined4 param_1,undefined4 *param_2,undefined4 param_3)
{
    int iVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    
    uVar3 = 0;
    iVar1 = ext_FUN_007559ac(param_3);
    if ((iVar1 == 99) && (iVar1 = ext_FUN_00755a98(param_3), iVar1 == 0)) {
        uVar2 = FUN_002ff6f4(5);
        uVar3 = 1;
        *param_2 = uVar2;
    }
    return uVar3;
}

void FUN_006483e4(void)
{
    FUN_0051ca3c();
    FUN_005be0fc();
    return;
}

bool FUN_0064c5e0(void)
{
    int iVar1;
    
    iVar1 = FUN_00305f2c();
    return iVar1 == 3;
}

bool FUN_0064ce10(void)
{
    int iVar1;
    
    iVar1 = FUN_003117bc();
    return iVar1 == 8;
}

bool FUN_0064f0dc(void)
{
    int iVar1;
    
    iVar1 = FUN_0062f03c();
    return iVar1 == 3 || iVar1 == 4;
}

int FUN_006515ec(void)
{
    int iVar1;
    
    iVar1 = FUN_002fe8a8();
    if (iVar1 != 0) {
        iVar1 += 4;
    }
    return iVar1;
}

int FUN_0065377c(void)
{
    int iVar1;
    
    iVar1 = FUN_002fe8a8();
    if (iVar1 != 0) {
        iVar1 += 0x8ae0;
    }
    return iVar1;
}

int FUN_006547d0(void)
{
    int iVar1;
    
    iVar1 = FUN_002fe8a8();
    if (iVar1 != 0) {
        iVar1 += 10;
    }
    return iVar1;
}

void FUN_00658dec(undefined4 param_1)
{
    FUN_0067334c();
    FUN_0065393c(param_1);
    return;
}

int FUN_00659738(void)
{
    int iVar1;
    
    iVar1 = FUN_002fe8a8();
    if (iVar1 != 0) {
        iVar1 += 0x6bd0;
    }
    return iVar1;
}

void FUN_00676494(undefined4 param_1)
{
    FUN_0067334c();
    FUN_0065393c(param_1);
    return;
}

undefined4 FUN_00691538(void)
{
    return 0x98af24;
}

undefined4 FUN_00691848(int param_1,uint param_2)
{
    undefined4 uVar1;
    
    if (param_2 < 4) {
        uVar1 = *(undefined4 *)(param_1 + param_2 * 4);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined4 FUN_00692154(void)
{
    return 0x98af78;
}

undefined4 FUN_006924f8(void)
{
    return 0x94f328;
}

undefined4 FUN_00692ac8(void)
{
    return 0x98af38;
}

void FUN_006a2c58(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    return;
}

void FUN_006a3988(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x504,1);
    return;
}

void FUN_006a3cb4(int param_1)
{
    FUN_00567e24(param_1 + 0x650,"Layout/common/cmn_title_win.arc");
    return;
}

undefined4 FUN_006a6c6c(void)
{
    return 0x9526ee;
}

void FUN_006a8568(int param_1,undefined4 param_2)
{
    int iVar1;
    
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x188) = param_2;
    do {
        FUN_002e6450(param_1 + iVar1 * 0x18 + 4);
        iVar1 += 1;
    } while (iVar1 < 0x10);
    return;
}

void FUN_006a8a90(int param_1)
{
    FUN_0013864c(param_1 + 0x14);
    FUN_002f747c(param_1 + 0x3c);
    return;
}

void FUN_006a8b34(int param_1)
{
    FUN_0013864c(param_1 + 0x24);
    FUN_002f747c(param_1 + 0x44);
    return;
}

void FUN_006a8b50(int param_1)
{
    FUN_0013864c(param_1 + 4);
    FUN_002f747c(param_1 + 0x34);
    return;
}

void FUN_006b13bc(int param_1,undefined4 *param_2)
{
    *(undefined1 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    *(undefined4 *)(param_1 + 0x20) = param_2[1];
    *(undefined4 *)(param_1 + 0x24) = param_2[2];
    return;
}

void FUN_006b19c0(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x24,0);
    return;
}

void FUN_006b1a64(int param_1,undefined4 param_2)
{
    FUN_005e2e50(param_1 + 0x198);
    FUN_005e2f94(param_1 + 0x198);
    FUN_005e2e50(param_1 + 0x25c,param_2);
    FUN_005e2f94(param_1 + 0x25c);
    return;
}

void FUN_006b1a98(int param_1)
{
    FUN_001323b4(param_1 + 0x24);
}

void FUN_006b9904(int param_1)
{
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xc000;
    return;
}

void FUN_006b9914(int param_1)
{
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xfffe;
    return;
}

void FUN_006b9924(int param_1)
{
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0x3fff;
    return;
}

void FUN_006b9d64(int param_1)
{
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xc000 | 0x200;
    return;
}

bool FUN_006b9de8(int param_1)
{
    return param_1 == 0x17;
}

void FUN_006bbc14(int param_1)
{
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 1;
    return;
}

void FUN_006bc4c4(int param_1)
{
    int iVar1;
    
    iVar1 = 0;
    do {
        FUN_001b5e20(param_1 + iVar1 * 0xb98 + 0x55c);
        iVar1 += 1;
    } while (iVar1 < 4);
    return;
}

void FUN_006bc5a0(int param_1)
{
    int iVar1;
    
    iVar1 = 0;
    do {
        FUN_001b5e20(param_1 + iVar1 * 0xb98 + 0x55c);
        iVar1 += 1;
    } while (iVar1 < 4);
    return;
}

void FUN_006bceac(int param_1,undefined4 param_2)
{
    FUN_00613c8c(param_1 + 0x6ba4,param_2,0xffffffff);
    return;
}

void FUN_006bd540(int param_1)
{
    __rt_memclr_w(param_1 + 0x8f3c,0x32);
    return;
}

void FUN_006bddd8(int param_1,undefined4 param_2)
{
    FUN_00613c8c(param_1 + 0x6b9c,param_2,99999);
    return;
}

void FUN_006bde98(int param_1)
{
    FUN_00613d38(param_1 + 0x6b9c);
    return;
}

void FUN_006bead8(int param_1,undefined4 *param_2)
{
    *(undefined4 *)(param_1 + 0x73c) = *param_2;
    *(undefined4 *)(param_1 + 0x740) = param_2[1];
    *(undefined4 *)(param_1 + 0x744) = param_2[2];
    return;
}

void FUN_006c1678(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
    FUN_006c00b8(param_1,5,param_2,param_3);
    return;
}

undefined4 FUN_006c52c8(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_006158c4();
    return *(undefined4 *)(iVar1 + param_1 * 0x14 + 0x10);
}

void FUN_006c5b2c(void)
{
    FUN_00315788();
    FUN_005ce13c();
    return;
}

bool FUN_006c5ed4(void)
{
    int iVar1;
    
    iVar1 = FUN_00315788();
    return iVar1 == 0x10;
}

bool FUN_006c8590(void)
{
    int iVar1;
    
    FUN_006c588c();
    iVar1 = FUN_005ce13c();
    return iVar1 == 2;
}

bool FUN_006c8760(void)
{
    int iVar1;
    
    FUN_006c588c();
    iVar1 = FUN_005ce13c();
    return iVar1 != 0;
}

undefined4 FUN_006c91b8(void)
{
    return 0x9b3a2c;
}

undefined4 FUN_006c91c4(void)
{
    return 0x9b3a2c;
}

bool FUN_006cac70(int param_1)
{
    return param_1 == 0x4c || param_1 == 0x4d;
}

char FUN_006cb72c(int param_1,char param_2)
{
    char cVar1;
    
    cVar1 = '\0';
    if (param_1 == 0) {
        cVar1 = '\x12';
    }
    else if (param_1 == 1) {
        cVar1 = '\"';
    }
    else if (param_1 == 2) {
        cVar1 = '2';
    }
    return cVar1 + param_2;
}

uint FUN_006cb790(uint param_1)
{
    int iVar1;
    
    if ((param_1 < 0xfc) && (iVar1 = FUN_005ca27c(), iVar1 == 0xf)) {
        return (int)(param_1 - 0x90) % 4 & 0xff;
    }
    return 4;
}

uint FUN_006cb9fc(void)
{
    uint uVar1;
    
    uVar1 = FUN_0062fb44();
    return uVar1 ^ 1;
}

bool FUN_006cc920(int param_1)
{
    return param_1 == 0x5c || param_1 == 0x68;
}

int FUN_006ccc78(int param_1,int param_2,int param_3,int param_4)
{
    return param_1 + (param_4 + (param_3 + param_2 * 6) * 10) * 0x280 + 4;
}

void FUN_006cce48(int param_1)
{
    *(undefined1 *)(param_1 + 0x25f8d) = 0;
    return;
}

void FUN_006cd79c(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x26c,1);
    return;
}

void FUN_006cda18(int param_1)
{
    FUN_00567e24(param_1 + 0x24,"Layout/atm/atm_win.arc");
    return;
}

int FUN_006cfa1c(int param_1)
{
    return param_1 + 0xc;
}

void FUN_006d12c0(void)
{
    FUN_006d12d0();
    thunk_FUN_002f88b8_00313ac8();
    return;
}

undefined4 FUN_006da9d4(void)
{
    return 0x216a;
}

undefined4 FUN_006dcd44(void)
{
    return 0xdc64;
}

bool FUN_006dcdfc(int param_1)
{
    return *(int *)(param_1 + 0x67bc) == 0;
}

undefined4 FUN_006dd820(void)
{
    return 0xff;
}

undefined4 FUN_006de1d8(void)
{
    return 0xff;
}

bool FUN_006de1e0(void)
{
    int iVar1;
    
    iVar1 = FUN_002fc900();
    return iVar1 != 0;
}

undefined4 FUN_006dfe08(void)
{
    return 0;
}

undefined4 FUN_006e09c0(void)
{
    int iVar1;
    undefined4 uVar2;
    
    uVar2 = 1;
    iVar1 = FUN_002fc900();
    if (iVar1 != 0) {
        uVar2 = FUN_00625690();
    }
    return uVar2;
}

void FUN_006e0a00(void)
{
    FUN_006e08b4(1);
    return;
}

int FUN_006e225c(int param_1)
{
    return param_1 * 0x14 + 0x950c24;
}

void FUN_006e4490(void)
{
    FUN_00132478(0x9ab57c);
    return;
}

uint FUN_006e449c(int param_1,uint param_2)
{
    return param_2 & 0x3ffff | param_1 << 0x12;
}

void FUN_006e44ac(int param_1)
{
    *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) | 4;
    return;
}

void FUN_006e4508(int param_1)
{
    *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) & 0xfffb;
    return;
}

void FUN_006e4520(int param_1)
{
    *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) & 0xfffc;
    return;
}

void FUN_006e4548(int param_1)
{
    *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) & 0xfff7;
    return;
}

void FUN_006e4558(int param_1)
{
    *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) | 8;
    return;
}

void FUN_006e46b4(int param_1)
{
    *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 100) & 0xfffc | 2;
    return;
}

bool FUN_006e4c44(int param_1)
{
    return param_1 == 0xf || param_1 == 0x10;
}

bool FUN_006e4d98(int param_1)
{
    return param_1 == 0x6a || param_1 == 0x6b;
}

bool FUN_006e50dc(int param_1)
{
    return param_1 == 0xc || param_1 == 0x6a;
}

bool FUN_006e5774(int param_1)
{
    return param_1 == 0xe;
}

void FUN_006e961c(int param_1)
{
    FUN_00269208(param_1 + 0x38);
    if (*(short *)(param_1 + 0x43a) == 0) {
        *(undefined1 *)(param_1 + 0x4dc) = 1;
    }
    return;
}

void FUN_006f0024(undefined4 *param_1)
{
    *param_1 = 1;
    return;
}

void FUN_006f0030(int param_1)
{
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 9) = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    *(undefined2 *)(param_1 + 0x19) = 0;
    *(undefined1 *)(param_1 + 0x1b) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    return;
}

int FUN_006f51f8(int param_1,int param_2)
{
    return param_1 + param_2 * 0x280;
}

void FUN_006f5204(int param_1)
{
    uint uVar1;
    
    uVar1 = 0;
    do {
        FUN_002ff408(param_1 + uVar1 * 0x280);
        uVar1 += 1;
    } while (uVar1 < 10);
    FUN_002ff408(param_1 + 0x1900);
    FUN_00303cdc(param_1 + 0x1b80);
    return;
}

void FUN_006f58e0(int param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_001323bc();
    FUN_00569e6c(uVar1,param_1 + 0x26c,1);
    return;
}

void FUN_006f5c7c(int param_1)
{
    FUN_00567e24(param_1 + 0x24,"Layout/common/nmbr_key.arc");
    return;
}

void FUN_006f7e40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    *(undefined4 *)(param_1 + 0xc) = param_4;
    return;
}

void FUN_006f7e90(int param_1,undefined4 param_2)
{
    *(undefined4 *)(param_1 + *(int *)(param_1 + 4) * 4 + 8) = param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return;
}

undefined4 FUN_00700220(void)
{
    return 0x952c1c;
}

undefined4 FUN_0070022c(void)
{
    return 0x952c16;
}

undefined1 FUN_00700adc(void)
{
    undefined1 uVar1;
    
    uVar1 = FUN_006d9058();
    return uVar1;
}

undefined1 FUN_0070acf8(int param_1,uint param_2)
{
    undefined1 uVar1;
    
    if (param_2 < 4) {
        uVar1 = *(undefined1 *)(param_1 + param_2 * 0x18 + 0xe4);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined1 FUN_0070b2ac(int param_1)
{
    return *(undefined1 *)(param_1 + 0xc);
}

int FUN_0070b2b4(int param_1)
{
    return param_1 + 0x10;
}

undefined1 FUN_0070b7dc(int param_1,int param_2)
{
    return *(undefined1 *)(param_1 + param_2 + 0x58);
}

bool FUN_0070b8e8(int param_1)
{
    return *(char *)(param_1 + 0x69) == '\b';
}

int FUN_0070c198(int param_1)
{
    return param_1 + 0xb74;
}

int FUN_0070c234(int param_1)
{
    return param_1 + 2;
}

undefined4 FUN_0070c310(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_00305f44();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x10);
}

undefined4 FUN_0070cd84(int param_1,int param_2)
{
    return *(undefined4 *)(param_1 + param_2 * 4 + 0x10);
}

undefined2 FUN_0070d904(int *param_1)
{
    int iVar1;
    
    iVar1 = FUN_00757aa0();
    return *(undefined2 *)(*param_1 + iVar1 * 2);
}

bool FUN_0070e410(int param_1)
{
    return *(int *)(param_1 + 0xc) != 3;
}

uint FUN_0070e484(int param_1)
{
    return ((uint)*(byte *)(param_1 + 0xe) << 0x1a) >> 0x1e;
}

uint FUN_0070e494(int param_1)
{
    return *(uint *)(param_1 + 8) >> 0x1e;
}

uint FUN_0070e4e4(int param_1)
{
    return (uint)(*(int *)(param_1 + 8) << 5) >> 0x1c;
}

byte FUN_0070e4f4(int param_1)
{
    return *(byte *)(param_1 + 0xe) & 0xf;
}

int FUN_0070ed50(undefined4 param_1,uint param_2)
{
    int iVar1;
    
    if (param_2 < 0x5b) {
        iVar1 = param_2 + 0x1000271;
    }
    else {
        iVar1 = -1;
    }
    return iVar1;
}

bool FUN_0070eebc(int param_1)
{
    return *(byte *)(param_1 + 0x14) < 8;
}

int FUN_0070eeec(int param_1,int param_2)
{
    return param_1 + param_2 * 0x5a0 + 0x8e78;
}

int FUN_00710614(int param_1,int param_2)
{
    return param_1 + param_2 * 0x280;
}

void FUN_007119f8(undefined4 param_1,int param_2)
{
    FUN_006162e0(param_1,*(undefined1 *)(param_2 + 0xc9),*(undefined2 *)(param_2 + 0xc4));
    return;
}

void FUN_00711bdc(int param_1)
{
    FUN_006c5c60(param_1 + 0x6c,0);
    return;
}

int FUN_00711d9c(undefined4 param_1,uint param_2)
{
    int iVar1;
    
    iVar1 = 0x986a10;
    if (param_2 < 5) {
        iVar1 = param_2 * 0x10 + 0x986a10;
    }
    return iVar1;
}

bool FUN_00712600(int param_1)
{
    return *(int *)(param_1 + 0xd0) != 0;
}

int FUN_00712788(int param_1,int param_2)
{
    if (param_2 == 0x400) {
        param_1 += 0xa4;
    }
    else {
        param_1 += 0x144;
    }
    return param_1;
}

int FUN_007127c8(int param_1,int param_2)
{
    if (param_2 == 0x400) {
        param_1 += 100;
    }
    else {
        param_1 += 0x104;
    }
    return param_1;
}

int FUN_007127d8(int param_1,int param_2)
{
    if (param_2 == 0x400) {
        param_1 += 0xd4;
    }
    else {
        param_1 += 0x174;
    }
    return param_1;
}

uint FUN_00712800(void)
{
    uint uVar1;
    
    uVar1 = FUN_00718378();
    return uVar1 ^ 1;
}

undefined1 FUN_00712850(int param_1,int param_2)
{
    return *(undefined1 *)(param_1 + param_2 + 0x5460);
}

bool FUN_00713a5c(int param_1)
{
    return *(int *)(param_1 + 0x218) != 6;
}

bool FUN_00713bbc(void)
{
    int iVar1;
    
    iVar1 = FUN_00583ca8();
    return iVar1 == 4 || iVar1 == 5;
}

bool FUN_00715c98(int param_1,int param_2)
{
    int iVar1;
    
    iVar1 = FUN_0029b88c(param_2);
    return *(uint *)(iVar1 + 0xc) <= *(uint *)(param_1 + param_2 * 4 + 0x1c);
}

undefined4 FUN_00716044(undefined4 param_1,int param_2)
{
    int iVar1;
    
    iVar1 = FUN_006158d4();
    return *(undefined4 *)(iVar1 + param_2 * 0x28 + 0x28);
}

undefined4 FUN_00716168(undefined4 param_1,int param_2,int param_3)
{
    int iVar1;
    
    iVar1 = FUN_006158d4();
    return *(undefined4 *)(iVar1 + param_2 * 0x28 + param_3 * 4 + 0x18);
}

undefined4 FUN_0071618c(undefined4 param_1,int param_2,int param_3)
{
    int iVar1;
    
    iVar1 = FUN_006158d4();
    return *(undefined4 *)(iVar1 + param_2 * 0x28 + param_3 * 4 + 0x28);
}

bool FUN_007168dc(int param_1,int param_2)
{
    return *(char *)(param_1 + param_2) != '\0';
}

undefined1 FUN_00718338(int param_1)
{
    return *(undefined1 *)(param_1 + 2);
}

undefined1 FUN_0071835c(int param_1)
{
    return *(undefined1 *)(param_1 + 3);
}

int FUN_00718dc4(int param_1,int param_2)
{
    return param_2 - *(int *)(param_1 + 0x2be8);
}

bool FUN_0071a0a0(short *param_1)
{
    return *param_1 != 0;
}

bool FUN_0071aa88(int param_1,uint param_2)
{
    return ((uint)*(byte *)(param_1 + 4) & 1 << (param_2 & 0xff)) != 0;
}

undefined1 FUN_0071ac0c(int param_1)
{
    return *(undefined1 *)(param_1 + 0x2a);
}

undefined4 FUN_0071af38(int param_1)
{
    undefined4 uVar1;
    
    if (*(int *)(param_1 + 0x104) == 0) {
        uVar1 = 0xffffffff;
    }
    else {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x104) + 200);
    }
    return uVar1;
}

undefined4 FUN_0071af84(int param_1)
{
    undefined4 uVar1;
    
    if (*(int *)(param_1 + 0xb4) == 0) {
        uVar1 = 0xffffffff;
    }
    else {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 200);
    }
    return uVar1;
}

bool FUN_0071b878(int param_1)
{
    return *(char *)(param_1 + 3) == '\0';
}

void FUN_0071c0d0(undefined4 *param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_0047ea68(param_1 + 1,0x1444,0);
    *param_1 = uVar1;
    return;
}

int FUN_0071c124(int param_1,uint param_2)
{
    if (param_2 < 4) {
        param_1 += param_2 * 0x18;
    }
    return param_1;
}

bool FUN_0071d2b0(int param_1)
{
    return (*(byte *)(param_1 + 1) & 0xf) == 1;
}

void FUN_0071d2d4(int param_1)
{
    FUN_001332d4(*(int *)(*(int *)(param_1 + 0x10) + 0x144) + 0xc);
    return;
}

undefined4 FUN_0071d2e4(int param_1,uint param_2)
{
    undefined4 uVar1;
    
    if ((param_2 < 6) && (*(int *)(param_1 + param_2 * 4 + 0x14) != 0)) {
        uVar1 = FUN_0013c0e8(param_1 + param_2 * 0x18 + 0x2c);
        return uVar1;
    }
    return 0;
}

void FUN_0071d9c4(undefined4 *param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_0047ea68(param_1 + 1,0x28f0,0);
    *param_1 = uVar1;
    return;
}

int FUN_0071dcdc(int param_1,uint param_2)
{
    if (param_2 < 10) {
        param_1 += param_2 * 0x280;
    }
    return param_1;
}

uint FUN_0071ee50(int param_1)
{
    int iVar1;
    uint uVar2;
    
    if ((*(int *)(param_1 + 0xb4) == 0) || (iVar1 = FUN_007237d0(param_1), iVar1 == 0)) {
        uVar2 = 2;
    }
    else {
        uVar2 = *(uint *)(*(int *)(param_1 + 0xb4) + 200);
    }
    return uVar2 & 0xff;
}

uint FUN_0071ef10(int param_1)
{
    int iVar1;
    uint uVar2;
    
    if ((*(int *)(param_1 + 0xb4) == 0) || (iVar1 = FUN_007237e0(param_1), iVar1 == 0)) {
        uVar2 = 2;
    }
    else {
        uVar2 = *(uint *)(*(int *)(param_1 + 0xb4) + 200);
    }
    return uVar2 & 0xff;
}

uint FUN_0071fc78(int param_1)
{
    return (*(byte *)(param_1 + 0x7dd6) & 4) >> 2;
}

bool FUN_0071fd0c(int param_1,int param_2)
{
    return *(uint *)(param_1 + 0x7dc8) < *(uint *)(param_2 + 0x7dc8);
}

void FUN_0071fe48(undefined4 *param_1)
{
    undefined4 uVar1;
    
    uVar1 = FUN_0047ea68(param_1 + 1,0x7f0,0);
    *param_1 = uVar1;
    return;
}

int FUN_007202d8(int param_1,int param_2)
{
    return (int)*(short *)(param_1 + param_2 * 2);
}

bool FUN_00720348(int param_1)
{
    return *(char *)(param_1 + 0x1f) != '\0';
}

bool FUN_007203bc(int param_1)
{
    return *(char *)(param_1 + 0x1e) != '\x01' && *(char *)(param_1 + 0x1e) != '\x05';
}

undefined1 FUN_007203e8(int param_1)
{
    return *(undefined1 *)(param_1 + 0x1e);
}

int FUN_007203f0(int param_1)
{
    return param_1 + 0x2f6;
}

bool FUN_007206a0(int param_1)
{
    return *(short *)(param_1 + 0x446) == 2;
}

int FUN_007232ac(int param_1,int param_2)
{
    return param_1 + param_2 * 0x30 + 8;
}

undefined2 FUN_007232f8(int param_1,int param_2)
{
    undefined2 uVar1;
    
    if (param_2 < 3) {
        uVar1 = *(undefined2 *)(param_1 + param_2 * 2 + 0x134);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

int FUN_007233ac(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 0x30;
    }
    return param_1 + 0xa4;
}

int FUN_007233c0(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 4;
    }
    return param_1 + 0x13a;
}

undefined1 FUN_007233f4(int param_1)
{
    return *(undefined1 *)(param_1 + 1);
}

undefined1 FUN_007233fc(undefined1 *param_1)
{
    return *param_1;
}

int FUN_007234e4(int param_1,uint param_2)
{
    if (param_2 < 2) {
        param_1 += param_2 * 4;
    }
    return param_1 + 0x1022;
}

byte FUN_00723af8(int param_1)
{
    return *(byte *)(param_1 + 0x79) & 1;
}

undefined4 FUN_00723b04(int param_1)
{
    undefined4 uVar1;
    
    if ((*(byte *)(param_1 + 0x79) & 1) == 0) {
        uVar1 = 0xffffffff;
    }
    else {
        uVar1 = *(undefined4 *)(param_1 + 200);
    }
    return uVar1;
}

undefined2 FUN_00723bbc(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 2;
    }
    return *(undefined2 *)(param_1 + 0x138);
}

int FUN_00723bd0(int param_1,int param_2)
{
    if (param_2 < 3) {
        param_1 += param_2 * 0x30;
    }
    return param_1 + 0xa8;
}

int FUN_00723fa0(int param_1,int param_2)
{
    return param_2 - *(int *)(param_1 + 0xc);
}

undefined1 FUN_00724578(int param_1,uint param_2)
{
    undefined1 uVar1;
    
    if (param_2 < 0x10) {
        uVar1 = *(undefined1 *)(param_1 + param_2 + 0x40);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

int FUN_0072458c(int param_1)
{
    *(undefined1 *)(param_1 + 0xe3) = 0;
    return param_1 + 0xde;
}

int FUN_007252cc(int param_1)
{
    return param_1 + 4;
}

undefined1 FUN_007254c8(int param_1)
{
    return *(undefined1 *)(param_1 + 4);
}

bool FUN_007284d8(int param_1)
{
    return *(int *)(param_1 + 4) != 0;
}

undefined4 FUN_007288dc(int param_1,undefined4 *param_2,undefined4 *param_3)
{
    *param_3 = *(undefined4 *)(param_1 + 0x134);
    if (param_2 != NULL) {
        *param_2 = *(undefined4 *)(param_1 + 0x138);
    }
    return *(undefined4 *)(param_1 + 0x138);
}

int FUN_0072994c(int param_1)
{
    return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 1;
}

undefined4 FUN_00729dec(int param_1,int param_2)
{
    int iVar1;
    undefined4 uVar2;
    
    if (((*(char *)(param_1 + 0xc) == '\0') && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) &&
          (param_2 != 0)) {
        if (param_2 == 10) {
            uVar2 = *(undefined4 *)(iVar1 + 0x28);
        }
        else {
            uVar2 = *(undefined4 *)(iVar1 + 0x2c);
        }
        return uVar2;
    }
    return 0;
}

undefined4 FUN_00729e24(void)
{
    int iVar1;
    
    iVar1 = FUN_0035e304();
    return *(undefined4 *)(iVar1 + 0xc);
}

bool FUN_0072a940(int param_1)
{
    char cVar1;
    int iVar2;
    
    iVar2 = *(int *)(param_1 + 0x94);
    cVar1 = '\0';
    if (iVar2 != 0) {
        cVar1 = *(char *)(iVar2 + 0x22);
    }
    return iVar2 != 0 && cVar1 != '\x05';
}

bool FUN_0072a9a8(int param_1)
{
    char cVar1;
    int iVar2;
    
    iVar2 = *(int *)(param_1 + 0x9c);
    cVar1 = '\0';
    if (iVar2 != 0) {
        cVar1 = *(char *)(iVar2 + 0x22);
    }
    return iVar2 != 0 && cVar1 != '\x05';
}

undefined4 FUN_0072aa98(int param_1,int param_2)
{
    return *(undefined4 *)(*(int *)(param_1 + 0x38) + param_2 * 4);
}

undefined4 FUN_0072aaa4(int param_1)
{
    undefined4 uVar1;
    
    if (*(int *)(param_1 + 0x30) == 0) {
        uVar1 = 0;
    }
    else {
        uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 4) + 8);
    }
    return uVar1;
}

undefined4 FUN_0072d8d8(undefined4 *param_1)
{
    undefined4 uVar1;
    
    if (*(char *)(param_1 + 2) == '\x01' || *(char *)(param_1 + 2) == '\x06') {
        uVar1 = *param_1;
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

uint FUN_0072d934(int *param_1)
{
    return (uint)(*param_1 << 8) >> 0x18;
}

bool FUN_0072d964(int *param_1,int *param_2)
{
    return *param_1 == *param_2;
}

int FUN_0072d97c(int *param_1)
{
    return (*param_1 >> 0x1f) + 1;
}

uint FUN_0072dcd8(uint *param_1)
{
    return *param_1 & 0x3f;
}

undefined8 FUN_0072dce4(undefined8 *param_1)
{
    return *param_1;
}

bool FUN_0072dd38(int param_1,uint param_2)
{
    return (param_2 & ~*(uint *)(param_1 + 0x2c)) == 0;
}

undefined4 FUN_0072e52c(int param_1,uint param_2)
{
    undefined4 uVar1;
    
    if (param_2 < 6) {
        uVar1 = *(undefined4 *)(param_1 + param_2 * 4 + 0x210);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined2 FUN_0072e564(int param_1)
{
    return *(undefined2 *)(param_1 + 0x474);
}

int FUN_0072e57c(int param_1)
{
    return param_1 + 0x452;
}

int FUN_0072e588(int param_1)
{
    return param_1 + 0x47c;
}

undefined4 FUN_0072e888(int param_1,uint param_2)
{
    undefined4 uVar1;
    
    if (param_2 < 6) {
        uVar1 = *(undefined4 *)(param_1 + param_2 * 4 + 0x210);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

int FUN_0072e8fc(int param_1)
{
    return param_1 + 0x432;
}

undefined4 FUN_0072ef24(int param_1)
{
    return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1240);
}

bool FUN_0072f25c(int param_1)
{
    return *(char *)(param_1 + 0x60) == '\x01';
}

bool FUN_00730450(int param_1)
{
    return *(int *)(*(int *)(param_1 + 0x1200) + 0x40) != 0;
}

bool FUN_007304f4(uint param_1)
{
    uint uVar1;
    
    uVar1 = (uint)*(byte *)(param_1 + 0xe);
    if (uVar1 != 0xff) {
        param_1 = (uint)*(byte *)(param_1 + 0xf);
    }
    return uVar1 != 0xff && uVar1 != param_1;
}

bool FUN_00730b28(int param_1)
{
    return *(int *)(param_1 + 0x30) != 0;
}

bool FUN_00730b64(int *param_1)
{
    return *param_1 != 0;
}

undefined4 FUN_007335a4(int param_1)
{
    undefined4 uVar1;
    
    if (*(char *)(param_1 + 100) == '\x01') {
        uVar1 = 0;
    }
    else {
        uVar1 = 0xd8a148f8;
    }
    return uVar1;
}

uint FUN_007335bc(int param_1)
{
    uint uVar1;
    uint uVar2;
    
    uVar2 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
        uVar2 = FUN_0073264c();
    }
    if (*(int *)(param_1 + 0x24) != 0) {
        uVar1 = FUN_0073264c();
        uVar2 |= uVar1;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
        uVar1 = FUN_0073264c();
        uVar2 |= uVar1;
    }
    return uVar2;
}

uint FUN_007337f8(int param_1)
{
    uint uVar1;
    uint uVar2;
    
    uVar2 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
        uVar2 = FUN_0073264c();
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
        uVar1 = FUN_0073264c();
        uVar2 |= uVar1;
    }
    return uVar2;
}

undefined4 FUN_00733834(int param_1)
{
    if ((*(int *)(param_1 + 100) != 0) && (*(char *)(param_1 + 0x71) == '\x04')) {
        return *(undefined4 *)(param_1 + (uint)(*(char *)(param_1 + 0xb5) == '\0') * 4 + 0xc4);
    }
    return 0;
}

bool FUN_00733a94(int param_1)
{
    return *(int *)(param_1 + 100) != 0;
}

undefined1 FUN_00733ab4(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '\x04') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00733ae4(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '\x05') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00733b1c(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '\x02') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00733b4c(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '\x03') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00733b8c(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '#') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00733bf0(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '\x01') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00733c20(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '\x06') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

undefined1 FUN_00733c50(int param_1)
{
    char cVar1;
    
    if ((*(char *)(param_1 + 0xa4) == '\b') &&
          (cVar1 = *(char *)(param_1 + 0x90), (cVar1 == '\x02' || cVar1 == '\x03') || cVar1 == '\x04')) {
        return 1;
    }
    return 0;
}

int FUN_00733f80(int param_1)
{
    return *(int *)(param_1 + 0x104) + -0x14;
}

undefined4 FUN_00735890(int param_1)
{
    undefined4 uVar1;
    
    if (*(char *)(param_1 + 0x58) == '\x01' || *(char *)(param_1 + 0x58) == '\x03') {
        uVar1 = *(undefined4 *)(param_1 + 0x60);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined4 FUN_007362f4(int param_1)
{
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x15c);
}

int FUN_0073be3c(int param_1)
{
    int iVar1;
    
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
        iVar1 += *(int *)(iVar1 + 0x10);
    }
    return iVar1;
}

int FUN_0073bf6c(int param_1)
{
    int iVar1;
    
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
        iVar1 += *(int *)(iVar1 + 8);
    }
    return iVar1;
}

bool FUN_0073bf80(int param_1)
{
    return *(char *)(*(int *)(param_1 + 0xc) + 10) != '\0';
}

undefined2 FUN_0073bf94(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 0xc) + 8);
}

undefined4 FUN_0073dba0(int param_1)
{
    return *(undefined4 *)(param_1 + 0x34);
}

bool FUN_0073e63c(int param_1)
{
    return *(char *)(param_1 + 0xa1) == '\x01' || *(char *)(param_1 + 0xa1) == '\x02';
}

undefined4 FUN_0073e7b4(int param_1)
{
    undefined4 uVar1;
    
    if (*(char *)(param_1 + 0x9c) == '\0') {
        uVar1 = 0;
    }
    else {
        uVar1 = *(undefined4 *)(param_1 + 0x218);
    }
    return uVar1;
}

int FUN_0073e7c8(int param_1)
{
    return param_1 + *(int *)(param_1 + 4);
}

int FUN_0073f484(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x34);
}

int FUN_0073f490(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x3c);
}

int FUN_0073f4b4(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x2c);
}

int FUN_0073f4c0(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x1c);
}

int FUN_0073f4cc(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x14);
}

int FUN_0073f734(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x10);
}

undefined4 FUN_0074003c(int param_1)
{
    undefined4 *puVar1;
    
    puVar1 = (undefined4 *)ext_FUN_0073f49c(*(undefined4 *)(param_1 + 0x3c));
    return *puVar1;
}

undefined4 FUN_00740058(int param_1)
{
    undefined4 *puVar1;
    
    puVar1 = (undefined4 *)ext_FUN_0073f4a8(*(undefined4 *)(param_1 + 0x3c));
    return *puVar1;
}

int FUN_00740698(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x10);
}

undefined4 FUN_007406a4(int param_1,undefined4 param_2)
{
    undefined4 uVar1;
    
    uVar1 = FUN_0073ef1c(*(undefined4 *)(param_1 + 4));
    __rt_memcpy_w(param_2,uVar1,0x4c);
    return 1;
}

int FUN_007409c8(int param_1,int param_2)
{
    return (int)*(short *)(param_1 + param_2 * 2 + 0xd0);
}

int FUN_007420c4(int param_1)
{
    return param_1 + *(int *)(param_1 + 0xc);
}

int FUN_007424e8(int param_1)
{
    return param_1 + *(int *)(param_1 + 0xc);
}

int FUN_007424f4(int param_1,int param_2)
{
    return *(int *)(param_1 + 4) + param_2;
}

int FUN_00745a3c(int param_1)
{
    return param_1 + 0x114;
}

int FUN_00745f74(int param_1)
{
    return *(int *)(param_1 + 4) + 0xbc;
}

int FUN_007461cc(int param_1)
{
    return param_1 + 0xc;
}

undefined4 FUN_00746e4c(int param_1,uint param_2)
{
    undefined4 uVar1;
    
    if (param_2 < *(uint *)(param_1 + 400)) {
        uVar1 = *(undefined4 *)(param_1 + param_2 * 4);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

uint FUN_007477e0(int *param_1)
{
    return (uint)(*param_1 << 8) >> 0x10;
}

uint FUN_00747848(uint *param_1)
{
    return *param_1 & 0xff;
}

undefined4 FUN_00747b2c(int param_1)
{
    return *(undefined4 *)(param_1 + 4);
}

undefined1 FUN_00747b34(int param_1)
{
    return *(undefined1 *)(param_1 + 0xe);
}

undefined4 FUN_00747b44(int param_1)
{
    return *(undefined4 *)(param_1 + 8);
}

bool FUN_00747fc4(int param_1)
{
    return *(int *)(param_1 + 0xc) == 0;
}

bool FUN_00748110(int param_1)
{
    return *(char *)(param_1 + 0x808) == '\x03';
}

bool FUN_00748124(int param_1)
{
    return *(char *)(param_1 + 0x808) == '\0';
}

int FUN_007481e4(int param_1)
{
    return param_1 + 8;
}

int FUN_00748244(int param_1)
{
    return param_1 + 8;
}

int FUN_007482ac(int param_1)
{
    return param_1 + 8;
}

bool FUN_007483d0(int param_1)
{
    return *(int *)(param_1 + 0x270) != 0;
}

bool FUN_00748494(int param_1)
{
    return *(int *)(param_1 + 0x270) != 0;
}

byte FUN_007485a8(int param_1)
{
    return *(byte *)(param_1 + 0x1d) & 1;
}

bool FUN_00749ba4(int *param_1)
{
    return *param_1 != 0;
}

undefined4 FUN_0074baa4(int param_1,uint param_2)
{
    undefined4 *puVar1;
    
    puVar1 = (undefined4 *)(param_1 + 0x20);
    if (param_2 < 2) {
        puVar1 = puVar1 + param_2;
    }
    return *puVar1;
}

undefined1 FUN_00750d64(int param_1)
{
    return *(undefined1 *)(param_1 + 0x5ec);
}

int FUN_00751058(int param_1)
{
    return param_1 + 0x5e4;
}

bool FUN_00751500(int param_1)
{
    return *(char *)(param_1 + 0x5ec) == '\x02';
}

int FUN_00751864(int param_1,int param_2)
{
    return param_1 + param_2 * 8 + 0x14;
}

void FUN_00752208(int param_1,undefined4 *param_2,undefined4 *param_3)
{
    *param_2 = *(undefined4 *)(param_1 + 0xaec);
    *param_3 = *(undefined4 *)(param_1 + 0xaf0);
    return;
}

undefined2 FUN_00752914(undefined2 *param_1)
{
    return *param_1;
}

void FUN_00752990(int param_1)
{
    ext_FUN_007482bc(param_1 + 0x10);
    return;
}

void FUN_00752998(int param_1)
{
    ext_FUN_00748310(param_1 + 0x10);
    return;
}

uint FUN_00754b40(int param_1)
{
    return (*(uint *)(param_1 + 4) & 0x1c) >> 2;
}

uint FUN_00754b50(int param_1)
{
    return *(uint *)(param_1 + 4) & 3;
}

uint FUN_00754b5c(uint *param_1)
{
    return *param_1 >> 0x12;
}

int FUN_00754b68(int *param_1)
{
    return (*param_1 << 0xe) >> 0xe;
}

undefined4 FUN_00754cd4(int param_1,int param_2)
{
    return *(undefined4 *)(param_1 + param_2 * 4 + 0x10);
}

uint FUN_007554d8(int param_1)
{
    return *(uint *)(param_1 + 0x2c) & 0x1f;
}

uint FUN_007554e4(int param_1)
{
    return *(uint *)(param_1 + 0x28) & 1;
}

undefined4 FUN_007556f0(int param_1,int param_2)
{
    return *(undefined4 *)(param_1 + param_2 * 4 + 0x30);
}

void FUN_00755864(int param_1)
{
    FUN_0073663c(param_1 + 8);
    return;
}

void FUN_0075586c(int param_1)
{
    FUN_0073666c(param_1 + 8);
    return;
}

undefined2 FUN_007558f4(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 10);
}

undefined2 FUN_00755938(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 8);
}

undefined2 FUN_00755960(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 8);
}

undefined2 FUN_0075596c(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 10);
}

undefined2 FUN_00755994(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 8);
}

undefined2 FUN_007559d4(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 10);
}

undefined2 FUN_007559e0(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 0xc);
}

undefined2 FUN_00755a24(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 8);
}

bool FUN_00755a30(int *param_1)
{
    return *param_1 != 0;
}

undefined1 FUN_00755a80(int param_1)
{
    return **(undefined1 **)(param_1 + 4);
}

undefined1 FUN_00755a8c(int param_1)
{
    return *(undefined1 *)(*(int *)(param_1 + 4) + 1);
}

void FUN_00755aa4(int param_1,undefined4 *param_2)
{
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
    return;
}

void FUN_00755ab4(int param_1,undefined4 *param_2)
{
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
    return;
}

bool FUN_00755ac4(int *param_1)
{
    return *param_1 != 0;
}

bool FUN_00755ad4(int *param_1,int *param_2)
{
    return *param_1 == *param_2;
}

undefined8 FUN_00755aec(int param_1)
{
    return *(undefined8 *)(param_1 + 0x150);
}

int FUN_00756118(int param_1)
{
    return param_1 + 0x50;
}

byte FUN_00756ac0(int param_1,uint param_2)
{
    byte bVar1;
    
    if (param_2 < 3) {
        bVar1 = *(byte *)(param_1 + 0x5b) >> (param_2 & 0xff) & 1;
    }
    else {
        bVar1 = 0;
    }
    return bVar1;
}

int FUN_00757a58(int param_1,int param_2)
{
    return param_1 + param_2 * 0x30 + 0xc;
}

undefined4 FUN_00757b24(int param_1)
{
    return *(undefined4 *)(param_1 + 4);
}

undefined4 FUN_00757b2c(int param_1)
{
    return *(undefined4 *)(param_1 + 8);
}

undefined4 FUN_00757bf0(void)
{
    return 0x89a60;
}

void FUN_00757c1c(int param_1)
{
    FUN_00757f08(param_1 + 0x80);
    FUN_0070ef54(param_1 + 0x71900);
    return;
}

bool FUN_0075808c(int param_1)
{
    return *(char *)(param_1 + 0x30) == '\x02' || *(char *)(param_1 + 0x30) == '\x04';
}

bool FUN_007580a4(int param_1)
{
    return *(char *)(param_1 + 0x30) == '\x06';
}

bool FUN_007580b8(int param_1)
{
    return (*(byte *)(param_1 + 0x270) & 7) == 3;
}

bool FUN_00758104(int param_1)
{
    return (*(byte *)(param_1 + 0x270) & 7) == 0;
}

bool FUN_007581ec(int param_1)
{
    return *(char *)(param_1 + 0x30) == '\x01' || *(char *)(param_1 + 0x30) == '\x03';
}

byte FUN_00758dd4(int param_1)
{
    return *(byte *)(param_1 + 0x270) & 7;
}

int FUN_00759270(int param_1,uint param_2)
{
    if (param_2 < 0x38) {
        param_1 += param_2 * 4;
    }
    return param_1 + 8;
}

int FUN_00759290(int param_1)
{
    return param_1 + 0xf0;
}

undefined4 FUN_00759b60(int param_1)
{
    return *(undefined4 *)(param_1 + 4);
}

int FUN_00759b68(int param_1)
{
    return param_1 + 8;
}

undefined1 FUN_00759b70(int param_1)
{
    return *(undefined1 *)(param_1 + 0xa4);
}

undefined4 FUN_00759b78(int param_1)
{
    return *(undefined4 *)(param_1 + 0xa8);
}

undefined4 FUN_00759ba0(undefined4 *param_1)
{
    return *param_1;
}

void FUN_0075a90c(int param_1,undefined1 *param_2)
{
    *param_2 = **(undefined1 **)(param_1 + 0x10);
    return;
}

void FUN_0075a91c(int param_1,undefined1 *param_2)
{
    *param_2 = **(undefined1 **)(param_1 + 0x10);
    return;
}

undefined4 FUN_0075aa44(int param_1)
{
    int iVar1;
    int iVar2;
    undefined4 uVar3;
    
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = 0;
    if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x18);
    }
    if (iVar1 != 0 && iVar2 != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x18);
    }
    else {
        uVar3 = 0;
    }
    return uVar3;
}

undefined4 FUN_0075abcc(int param_1)
{
    return *(undefined4 *)(param_1 + 4);
}

int FUN_0075ac88(int param_1)
{
    return param_1 + 0x20;
}

undefined1 FUN_0075afcc(int *param_1)
{
    return *(undefined1 *)(*(int *)(*(int *)(*param_1 + 4) + 900) + 0x20);
}

bool FUN_0075aff4(int param_1)
{
    return *(char *)(param_1 + 4) == '\0';
}

undefined4 FUN_0075b024(int param_1)
{
    return *(undefined4 *)(param_1 + 0xc0);
}

undefined1 FUN_0075b02c(int param_1)
{
    return *(undefined1 *)(param_1 + 0xc5);
}

bool FUN_0075b034(int param_1)
{
    return *(char *)(param_1 + 4) == '\x02';
}

undefined1 FUN_0075b14c(int param_1)
{
    return *(undefined1 *)(param_1 + 6);
}

bool FUN_0075b450(int *param_1)
{
    return *(char *)(*param_1 + 1) == '\x01';
}

undefined4 FUN_0075b8a8(void)
{
    return 0;
}

bool FUN_0075b93c(int param_1)
{
    return *(int *)(param_1 + 4) == 10;
}

bool FUN_0075cc4c(int param_1)
{
    return *(int *)(param_1 + 4) != 0;
}

void FUN_0075cd40(undefined4 *param_1,int param_2)
{
    *param_1 = *(undefined4 *)(param_2 + 4);
    return;
}

bool FUN_0075cd4c(int param_1)
{
    return *(int *)(param_1 + 0x18) != 0;
}

bool FUN_0075cd5c(int param_1)
{
    return *(char *)(param_1 + 4) == '\0';
}

bool FUN_0075cd70(int param_1)
{
    return *(char *)(param_1 + 4) == '\b';
}

bool FUN_0075cd84(int param_1)
{
    return *(char *)(param_1 + 4) == '\x05';
}

bool FUN_0075cd98(int param_1)
{
    return *(char *)(param_1 + 4) == '\x03';
}

int FUN_0075cdbc(int param_1)
{
    return *(int *)(param_1 + 0x35c) + 0x20;
}

bool FUN_0075cdc8(int param_1)
{
    return *(char *)(param_1 + 4) == '\a';
}

undefined4 FUN_0075ce78(int param_1)
{
    return *(undefined4 *)(*(int *)(param_1 + 0x35c) + 4);
}

bool FUN_0075ce84(int param_1)
{
    return *(char *)(param_1 + 0x21) == '\0';
}

undefined4 FUN_0075cf7c(int param_1)
{
    return *(undefined4 *)(*(int *)(param_1 + 0x35c) + 8);
}

undefined4 FUN_0075d0b8(int param_1)
{
    int iVar1;
    undefined4 uVar2;
    
    uVar2 = 0;
    if (((*(int *)(param_1 + 0x18) != 0) && (*(char *)(param_1 + 4) == '\x03')) &&
          (iVar1 = FUN_00521d3c(2), iVar1 != 0)) {
        uVar2 = 1;
    }
    return uVar2;
}

undefined4 FUN_0075d114(int param_1)
{
    return *(undefined4 *)(param_1 + 0x34c);
}

void FUN_0075d11c(int param_1)
{
    FUN_00159960(param_1 + 0x32c);
    return;
}

byte FUN_0075d81c(int param_1)
{
    return *(byte *)(param_1 + 9) & 3;
}

uint FUN_0075d828(ushort *param_1)
{
    return ((uint)*param_1 << 0x1b) >> 0x18;
}

uint FUN_0075d838(int param_1)
{
    return ((uint)*(ushort *)(param_1 + 4) << 0x1b) >> 0x18;
}

uint FUN_0075d848(int param_1)
{
    return ((uint)*(ushort *)(param_1 + 2) << 0x1b) >> 0x18;
}

uint FUN_0075d858(int param_1)
{
    return ((uint)*(ushort *)(param_1 + 6) << 0x1b) >> 0x18;
}

uint FUN_0075d888(int param_1)
{
    return (*(byte *)(param_1 + 9) & 0x40) >> 6;
}

undefined2 FUN_0075dad0(undefined2 *param_1)
{
    return *param_1;
}

undefined1 FUN_0075db5c(int param_1)
{
    return *(undefined1 *)(param_1 + 2);
}

undefined1 FUN_0075db64(int param_1)
{
    return *(undefined1 *)(param_1 + 1);
}

undefined1 FUN_0075dbbc(undefined1 *param_1)
{
    return *param_1;
}

int FUN_0075dbd0(int param_1,uint param_2)
{
    param_1 += 0xc;
    if (param_2 < 4) {
        param_1 += param_2 * 0x10;
    }
    return param_1;
}

undefined4 FUN_0075dbe0(int param_1)
{
    return *(undefined4 *)(param_1 + 8);
}

bool FUN_0075dc00(uint *param_1,uint param_2)
{
    return (*param_1 & param_2) != 0;
}

undefined1 FUN_0075dfdc(int param_1)
{
    return *(undefined1 *)(param_1 + 0x1326f);
}

undefined4 FUN_0075e23c(int param_1)
{
    return *(undefined4 *)(param_1 + 0x11ae0);
}

int FUN_0075e24c(int param_1,int param_2)
{
    return param_1 + param_2 * 0xbc + 0x14;
}

int FUN_0075e260(int param_1,int param_2)
{
    return param_1 + param_2 * 0xbc + 0x10;
}

int FUN_0075e644(int param_1)
{
    return param_1 + 0x38e0;
}

int FUN_0075e74c(int param_1)
{
    return param_1 + 0x3860;
}

undefined1 FUN_0075e830(int param_1,uint param_2)
{
    undefined1 uVar1;
    
    if (param_2 < 4) {
        uVar1 = *(undefined1 *)(param_1 + param_2);
    }
    else {
        uVar1 = 0xa5;
    }
    return uVar1;
}

byte FUN_0075e840(int param_1,uint param_2)
{
    byte bVar1;
    
    if (param_2 < 4) {
        bVar1 = *(byte *)(param_1 + 4) >> (param_2 & 0xff) & 1;
    }
    else {
        bVar1 = 0;
    }
    return bVar1;
}

undefined4 FUN_0075e9e4(int param_1,uint param_2)
{
    undefined4 uVar1;
    
    if (param_2 < 4) {
        uVar1 = *(undefined4 *)(param_1 + param_2 * 4 + 4);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined4 FUN_0075efdc(int param_1,uint param_2)
{
    undefined4 uVar1;
    
    if (param_2 < 4) {
        uVar1 = *(undefined4 *)(param_1 + param_2 * 4 + 0x1c);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

bool FUN_0076060c(undefined4 param_1,undefined1 *param_2)
{
    int iVar1;
    
    iVar1 = FUN_00760108();
    if (param_2 != NULL) {
        *param_2 = (char)iVar1;
    }
    return iVar1 != 0x12;
}

void FUN_007622c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)
{
    FUN_006c06dc(param_2,param_3,param_4,param_5,param_1 + 0x1b4);
    return;
}

undefined4 FUN_00765dfc(void)
{
    return 0x8000;
}

bool FUN_00766c68(int param_1,uint param_2)
{
    return (*(uint *)(param_1 + 0x30) & param_2) != 0;
}

bool FUN_00766c78(int param_1)
{
    return *(int *)(param_1 + 0x16b4) != 0x19;
}

undefined4 FUN_00766f04(int param_1,uint param_2)
{
    undefined4 *puVar1;
    
    puVar1 = (undefined4 *)(param_1 + 0xc14);
    if (param_2 < 0x12) {
        puVar1 = puVar1 + param_2;
    }
    return *puVar1;
}

undefined4 FUN_00767404(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x310);
}

undefined4 FUN_00767430(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x5a4);
}

undefined4 FUN_00767468(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x540);
}

undefined4 FUN_007674a4(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x360);
}

undefined4 FUN_007674f4(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x20c);
}

undefined4 FUN_00767530(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x1e4);
}

undefined4 FUN_0076755c(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x57c);
}

undefined4 FUN_00767574(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x34c);
}

undefined4 FUN_0076758c(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x4c8);
}

undefined4 FUN_007675ec(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x3b0);
}

undefined4 FUN_00767610(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x374);
}

undefined4 FUN_00767634(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x1d0);
}

undefined4 FUN_00767660(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x2d4);
}

undefined4 FUN_007676c0(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x1f8);
}

undefined4 FUN_007676d8(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x4dc);
}

undefined4 FUN_007676f0(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x2fc);
}

undefined4 FUN_00767708(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x220);
}

undefined4 FUN_00767744(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x3c4);
}

undefined4 FUN_0076775c(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x4f0);
}

undefined4 FUN_00767788(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x388);
}

undefined4 FUN_007677ac(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x590);
}

undefined4 FUN_007677c4(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x39c);
}

undefined4 FUN_007677e8(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x2e8);
}

undefined4 FUN_0076780c(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x1a8);
}

undefined4 FUN_00767848(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x554);
}

undefined4 FUN_00767878(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x298);
}

undefined4 FUN_007678a8(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x1bc);
}

undefined4 FUN_007678cc(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x324);
}

undefined4 FUN_00767908(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x338);
}

undefined4 FUN_00767920(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x248);
}

undefined4 FUN_00767968(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x504);
}

undefined4 FUN_00767980(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x2ac);
}

undefined4 FUN_00767998(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x4a0);
}

undefined4 FUN_007679b0(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x568);
}

undefined4 FUN_007679c8(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x518);
}

undefined4 FUN_007679e0(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x52c);
}

undefined4 FUN_007679f8(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x25c);
}

undefined4 FUN_00767a10(int param_1)
{
    int iVar1;
    
    iVar1 = FUN_005c7408();
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x5e0);
}

bool FUN_00767a28(byte *param_1,uint param_2,byte *param_3)
{
    byte bVar1;
    
    bVar1 = *param_1;
    if (bVar1 == param_2) {
        param_1 = (byte *)(uint)param_1[1];
    }
    return bVar1 == param_2 && param_1 == param_3;
}

bool FUN_00768174(ushort *param_1)
{
    return (*param_1 & 0x6000) == 0x4000;
}

ushort FUN_00768800(int param_1)
{
    return *(ushort *)(param_1 + 2) & 0x3fff;
}

bool FUN_00768c28(ushort *param_1)
{
    return (*param_1 & 0x7fff) == 0x9d;
}

bool FUN_007698a4(void)
{
    int iVar1;
    
    iVar1 = FUN_002fccdc();
    return iVar1 == 0x17;
}

ushort FUN_0076ad64(int param_1)
{
    return *(ushort *)(param_1 + 2) & 0x3fff;
}

uint FUN_0076bab4(int param_1)
{
    return ((uint)*(ushort *)(param_1 + 2) << 0x14) >> 0x1c;
}

bool FUN_0076c440(ushort *param_1)
{
    return (*param_1 & 0x7fff) == 0x2000;
}

ushort FUN_0076c674(int param_1)
{
    return *(ushort *)(param_1 + 2) & 1;
}

bool FUN_0076c6d4(short *param_1)
{
    return *param_1 != 0;
}

bool FUN_0076c88c(void)
{
    int iVar1;
    
    iVar1 = FUN_0076d668();
    return iVar1 != 0;
}

void FUN_0076d7a4(int param_1)
{
    FUN_00303660(param_1 + 0x6b94);
    return;
}

int FUN_0076dbe8(int param_1)
{
    int iVar1;
    int iVar2;
    
    iVar1 = FUN_0071d838(param_1 + 0x8d1c);
    iVar2 = FUN_00715aec(param_1 + 0x8ae0);
    return iVar2 + iVar1;
}

undefined4 FUN_0076ec04(void)
{
    return 3;
}

bool FUN_0076ee14(int param_1)
{
    return *(char *)(param_1 + 0x1c204) != '\0';
}

int FUN_0076eec4(int param_1,int param_2,int param_3,int param_4)
{
    return param_1 + (param_4 + (param_3 + param_2 * 6) * 10) * 4;
}

bool FUN_0076ef10(int param_1)
{
    return *(char *)(param_1 + 0x25f8d) != '\0';
}

int FUN_0076ef28(int param_1,int param_2,int param_3,int param_4)
{
    return param_1 + (param_4 + (param_3 + param_2 * 6) * 4) * 0x870 + 4;
}

undefined2 FUN_0076f204(int param_1)
{
    return *(undefined2 *)(param_1 + 2);
}

undefined4 FUN_0076f2c8(int param_1)
{
    return *(undefined4 *)(param_1 + 0x67cc);
}

uint FUN_0076f68c(int param_1)
{
    return (*(ushort *)(param_1 + 100) & 8) >> 3;
}

uint FUN_0076f69c(int param_1)
{
    return (*(ushort *)(param_1 + 100) & 4) >> 2;
}

undefined4 FUN_0076f818(int param_1)
{
    return *(undefined4 *)(param_1 + 0x54);
}

bool FUN_0076fbdc(int param_1,uint param_2)
{
    return *(byte *)(param_1 + 0x474) == param_2;
}

bool FUN_0076fbf0(int param_1)
{
    return *(byte *)(param_1 + 0x474) < 0x1d;
}

void FUN_007727dc(void)
{
    int iVar1;
    
    iVar1 = FUN_005dd284();
    FUN_003170d0(iVar1 + -0x7c);
    FUN_002ffb64();
    return;
}

void FUN_0077292c(int param_1)
{
    FUN_0029da30(param_1 + -0x7c);
    return;
}

void FUN_0077333c(void)
{
    int iVar1;
    
    iVar1 = FUN_004c866c();
    FUN_002ffb64(iVar1 + -0xc);
    return;
}

void FUN_007753b4(int param_1)
{
    FUN_0056f8b4(param_1 + -300);
    return;
}

void FUN_0077956c(undefined4 *param_1)
{
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    return;
}

void FUN_00779598(undefined4 *param_1)
{
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    return;
}

void FUN_00779600(uint *param_1,uint param_2)
{
    uint uVar1;
    
    uVar1 = param_2 & 0xff | (param_2 & 0xff) << 8;
    uVar1 |= uVar1 << 0x10;
    *param_1 = uVar1;
    param_1[1] = uVar1;
    param_1[2] = uVar1;
    return;
}

void FUN_007796a0(uint *param_1,uint param_2)
{
    uint uVar1;
    
    uVar1 = param_2 & 0xff | (param_2 & 0xff) << 8;
    uVar1 |= uVar1 << 0x10;
    *param_1 = uVar1;
    param_1[1] = uVar1;
    return;
}

undefined4 FUN_0079ffc8(void)
{
    return 0xffffffff;
}

undefined4 FUN_0079ffd0(void)
{
    return 0xffffffff;
}

undefined4 FUN_0079ffd8(void)
{
    return 0xffffffff;
}

undefined4 FUN_0079ffe0(void)
{
    return 0xffffffff;
}

void FUN_007c9c9c(void)
{
    FUN_007c9cac();
    FUN_002ffb64();
    return;
}

void FUN_007ca3a8(void)
{
    FUN_007ca3b8();
    FUN_002ffb64();
    return;
}

void FUN_007ca694(undefined4 *param_1)
{
    param_1[1] = *param_1;
    return;
}

void FUN_007d1ba4(int param_1)
{
    FUN_002f6b14(param_1 + 0x530);
    FUN_00132478(param_1 + 0x530);
    FUN_001cb78c(param_1);
    return;
}

void FUN_007e3c2c(undefined4 *param_1,undefined4 *param_2,undefined1 param_3)
{
    *(undefined1 *)(param_1 + 1) = 4;
    *(undefined1 *)((int)param_1 + 6) = param_3;
    *param_1 = *param_2;
    return;
}

void FUN_007e3c44(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)
{
    *(undefined1 *)(param_1 + 1) = 3;
    param_1[4] = param_3;
    *param_1 = *param_2;
    return;
}

void FUN_007e3c5c(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)
{
    *(undefined1 *)(param_1 + 1) = 2;
    *(undefined2 *)((int)param_1 + 6) = param_3;
    *param_1 = *param_2;
    return;
}

void FUN_007e3dc8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)
{
    undefined4 local_8;
    
    local_8 = *param_2;
    FUN_007e3c98(param_1,param_2,&local_8,param_3);
    return;
}

void FUN_007e3de4(undefined4 *param_1,undefined4 *param_2)
{
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = *param_2;
    return;
}

void FUN_007e3df8(undefined4 *param_1,undefined4 *param_2,undefined1 param_3)
{
    *(undefined1 *)(param_1 + 1) = 4;
    *(undefined1 *)((int)param_1 + 6) = param_3;
    *param_1 = *param_2;
    return;
}

void FUN_007e3e10(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)
{
    *(undefined1 *)(param_1 + 1) = 3;
    param_1[4] = param_3;
    *param_1 = *param_2;
    return;
}

void FUN_007e3e28(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)
{
    *(undefined1 *)(param_1 + 1) = 2;
    *(undefined2 *)((int)param_1 + 6) = param_3;
    *param_1 = *param_2;
    return;
}

void FUN_00811a14(void)
{
    FUN_00545aa8();
    FUN_002ffb64();
    return;
}

void FUN_008228c8(void)
{
    FUN_008228d8();
    FUN_002ffb64();
    return;
}

void FUN_00822b9c(void)
{
    FUN_00822bac();
    FUN_002ffb64();
    return;
}

void FUN_00822f0c(void)
{
    FUN_00822f1c();
    FUN_002ffb64();
    return;
}

void FUN_008231d0(void)
{
    FUN_008231e0();
    FUN_002ffb64();
    return;
}

void FUN_008233d8(void)
{
    FUN_008233e8();
    FUN_002ffb64();
    return;
}

void FUN_00823690(void)
{
    FUN_008236a0();
    FUN_002ffb64();
    return;
}

void FUN_008239f0(void)
{
    FUN_00823a00();
    FUN_002ffb64();
    return;
}

void FUN_00823d4c(void)
{
    FUN_00823d5c();
    FUN_002ffb64();
    return;
}

void FUN_0082404c(void)
{
    FUN_0082405c();
    FUN_002ffb64();
    return;
}

void FUN_00824610(void)
{
    FUN_00824620();
    FUN_002ffb64();
    return;
}

void FUN_008247c0(void)
{
    FUN_008247d0();
    FUN_002ffb64();
    return;
}

void FUN_00824e80(void)
{
    FUN_00824e90();
    FUN_002ffb64();
    return;
}

void FUN_0082502c(void)
{
    FUN_0082503c();
    FUN_002ffb64();
    return;
}

void FUN_008251d4(void)
{
    FUN_008251e4();
    FUN_002ffb64();
    return;
}

void FUN_0082558c(void)
{
    FUN_0082559c();
    FUN_002ffb64();
    return;
}

void FUN_00825884(void)
{
    FUN_00825894();
    FUN_002ffb64();
    return;
}

int * FUN_00825b04(int *param_1)
{
    if (*param_1 != 0) {
        FUN_00578018(*param_1,param_1);
        *param_1 = 0;
    }
    return param_1;
}

undefined4 FUN_00827268(uint *param_1,uint param_2)
{
    undefined4 uVar1;
    
    if (param_2 < *param_1) {
        uVar1 = *(undefined4 *)(param_1[2] + param_2 * 4);
    }
    else {
        uVar1 = 0;
    }
    return uVar1;
}

undefined4 * FUN_00833674(undefined4 *param_1)
{
    FUN_008332b8(param_1,*param_1,param_1[1]);
    FUN_00361988(*param_1);
    return param_1;
}

undefined4 __rt_errno_addr(void)
{
    return 0xaf75e8;
}

/* Functions called from elsewhere in this file come last, so their callers cannot see them */

void FUN_001435c8(int param_1)
{
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    return;
}

undefined4 FUN_001531b8(uint param_1)
{
    int iVar1;
    undefined4 uVar2;
    
    uVar2 = 0;
    if ((param_1 < 100) && (iVar1 = FUN_0016c578(param_1,1), iVar1 != 0)) {
        uVar2 = 1;
    }
    return uVar2;
}

bool FUN_00309ef0(int param_1)
{
    return *(byte *)(param_1 + 8) < 0x21;
}

void FUN_00426348(int param_1)
{
    *(undefined1 *)(param_1 + 0x10) = 1;
    return;
}

void FUN_00426830(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    return;
}

int FUN_00426950(int param_1,int param_2)
{
    if (param_1 != param_2) {
        ext_FUN_00426664(param_1 + 4,param_2 + 4);
        *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0xc);
    }
    return param_1;
}

void FUN_00426664(undefined4 *param_1,undefined4 *param_2)
{
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
    return;
}

int FUN_004873f0(int param_1)
{
    return param_1 * 0xc;
}

void FUN_004bfc64(int param_1)
{
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 0xc) = 0x2f;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
}

void FUN_004c6548(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

void FUN_004c92e8(int param_1)
{
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
}

int FUN_004eb254(int param_1)
{
    return param_1 * 0x108 + 0x9c9198;
}

undefined4 FUN_00584134(void)
{
    return 0x98a030;
}

void FUN_00615508(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
}

void FUN_00615534(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    return;
}

void FUN_00624c68(undefined1 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    return;
}

int FUN_0073f49c(int param_1)
{
    return param_1 + *(int *)(param_1 + 0x24);
}

int FUN_0073f4a8(int param_1)
{
    return param_1 + *(int *)(param_1 + 4);
}

int FUN_00745f80(int param_1)
{
    return *(int *)(param_1 + 4) + 0x4c;
}

int FUN_007482bc(int *param_1)
{
    return (param_1[2] - *param_1) + 1;
}

int FUN_00748310(int param_1)
{
    return (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1;
}

undefined2 FUN_007559a0(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 0xc);
}

undefined2 FUN_007559ac(int param_1)
{
    return *(undefined2 *)(*(int *)(param_1 + 4) + 10);
}

undefined4 FUN_00755a98(int param_1)
{
    return *(undefined4 *)(*(int *)(param_1 + 4) + 4);
}

uint FUN_0075dbc4(uint *param_1)
{
    return *param_1 & 1;
}

void FUN_0077955c(undefined4 *param_1)
{
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
}

void FUN_007795bc(undefined4 *param_1)
{
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    return;
}

void FUN_00779638(uint *param_1,uint param_2)
{
    uint uVar1;
    
    uVar1 = param_2 & 0xff | (param_2 & 0xff) << 8;
    *param_1 = uVar1 | uVar1 << 0x10;
    return;
}