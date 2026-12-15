#include <math.h>
#include <types.h>
#include <nn/math.h>
float ranqd2(void);

using namespace nn::math;

#define CLAMP(x,min,max) (x > max ? max : (x < min ? min : x))

uint box_muller_short(uint mean,float stdev)
{
    float u = -2.0f * logf(ranqd2());
    float theta = ranqd2() * 360.0;
    float n = SinFIdx(theta * (256.0f/360.0f)) * sqrt(u);
    if (n >= -3.0f) {
        if (n > 3.0f) n = 3.0;
    } else {
        n = -3.0;
    }
    ushort uVar3 = (uint)mean + n * stdev + 0.5f;
    return CLAMP(uVar3, 0, 0x3FFF);
}
