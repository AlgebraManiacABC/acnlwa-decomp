#ifndef NN_MATH_TRIANGULAR_H
#define NN_MATH_TRIANGULAR_H

#include <nn/types.h>

namespace nn { namespace math { namespace internal {

typedef struct SinCosSample
{
    f32 sin_val;
    f32 cos_val;
    f32 sin_delta;
    f32 cos_delta;
}	SinCosSample;

}

float SinFIdx(float fidx);
float CosFIdx(float fidx);

}}

#endif
