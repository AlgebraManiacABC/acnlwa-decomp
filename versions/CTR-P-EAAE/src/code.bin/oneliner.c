#include "../../include/types.h"

float FUN_001a4f78(void)
{
    return 32.0;
}

unsigned int FUN_001a65a0(void)
{
    return 100;
}

unsigned int FUN_001b19a4(void)
{
    return 3;
}

_Bool FUN_001b5708(int param_1)
{
    return param_1 - 0x1000U < 0x10;
}

_Bool FUN_001b571c(int param_1)
{
    return param_1 - 0x2000U < 0x11;
}

int FUN_001b5e18(int param_1)
{
    return param_1 + 2;
}

#define DAT_00953f94 (0x00953F94)

unsigned int FUN_001bacc8(void)
{
    unsigned int *ip = (unsigned int*)(DAT_00953f94);
    int i = ip[1];
    i &= 0x100;
    return i >> 8;
}

#define DAT_001baf44 ((unsigned int *)0x00953F94)

_Bool FUN_001baf2c(unsigned int param_1)
{
    unsigned int * p = DAT_001baf44;
    return (p[1] & 1 << (param_1 & 0xff)) != 0;
}

#define DAT_001bb0c0 ((unsigned int*)0x00953F94)

unsigned int FUN_001bb0ac(void)
{
    unsigned int * p = DAT_001bb0c0;
    return (p[1] & 0x40) >> 6;
}

#define DAT_001bb1e8 ((unsigned int *)0x00953F94)

unsigned int FUN_001bb1d4(void)
{
    unsigned int * p = DAT_001bb1e8;
    return (p[1] & 0x10) >> 4;
}

unsigned int FUN_001bb348(void)
{
    return 0xaaf6a4;
}

#define DAT_001bbbe4 ((unsigned int *)0x00953F94)

unsigned int FUN_001bbbd0(void)
{
    unsigned int * p = DAT_001bbbe4;
    return (p[1] & 0x80) >> 7;
}

#define DAT_001bbc2c ((unsigned int *)0x00953F94)

unsigned int FUN_001bbc18(void)
{
    unsigned int * p = DAT_001bbc2c;
    return (p[1] & 0x20) >> 5;
}

#define DAT_001c4394 ((int *)0x00950368)

int FUN_001c4384(void)
{
    int * p = DAT_001c4394;
    return *p + 0x18;
}

int FUN_001df274(int param_1,short param_2)
{
    return param_1 + param_2 * 0x1b88 + 0x2058;
}

int FUN_001df350(int param_1,int param_2)
{
    return param_1 + param_2 * 0x5a0 + 0x8e78;
}

#define DAT_001e5e6c ((float*)0x009520BC)

float FUN_001e5e60(void)
{
    float *p = DAT_001e5e6c;
    return p[0x8];
}

#define DAT_001e5e84 ((unsigned int*)0x0095213C)

unsigned int FUN_001e5e70(int param_1,int param_2)
{
    unsigned int *p = DAT_001e5e84;
    return (p + (param_1*10))[param_2];
}

#define DAT_001e6008 ((float*)0x009520BC)

float FUN_001e5ffc(void)
{
    float *p = DAT_001e6008;
    return p[29];
}

#define DAT_009520bc ((float*)0x009520bc)

float FUN_001e6ce8(void)
{
    float *p = DAT_009520bc;
    return p[0x1c];
}

#define DAT_001e6d04 ((float*)0x009520BC)

float FUN_001e6cf8(void)
{
    float *p = DAT_001e6d04;
    return p[26];
}

#define DAT_001e6d14 ((float*)0x009520BC)

float FUN_001e6d08(void)
{
    float * p = DAT_001e6d14;
    return p[0x10];
}

#define DAT_001e7ddc ((float*)0x009520BC)

float FUN_001e7dd0(void)
{
    float * p = DAT_001e7ddc;
    return p[25];
}

#define DAT_001e7dec ((char*)0x009520BC)

unsigned char FUN_001e7de0(void)
{
    char * p = DAT_001e7dec;
    return p[4];
}

#define DAT_001e7dfc ((float*)0x009520BC)

float FUN_001e7df0(void)
{
    float * p = DAT_001e7dfc;
    return p[11];
}

#define DAT_009520d8 ((float*)0x009520BC)

float FUN_001e7e00(void)
{
    const float * p = DAT_009520d8;
    return p[7];
}

#define DAT_009520c3 ((signed char*)0x009520BC)

signed char FUN_001e7e10(void)
{
    const signed char * p = DAT_009520c3;
    return p[7];
}

#define DAT_001e7e40 ((float*)0x009520BC)

float FUN_001e7e34(void)
{
    const float * p = DAT_001e7e40;
    return p[6];
}
