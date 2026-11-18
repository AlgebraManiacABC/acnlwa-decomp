#ifndef NN_NEX_LITEBUFFER_H
#define NN_NEX_LITEBUFFER_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

template <int T0>
class LiteBuffer : public ::nn::nex::RootObject {
public:
    virtual ~LiteBuffer();
};

template <int T0>
LiteBuffer<T0>::~LiteBuffer() {}


}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_LITEBUFFER_H
