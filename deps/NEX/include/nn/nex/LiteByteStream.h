#ifndef NN_NEX_LITEBYTESTREAM_H
#define NN_NEX_LITEBYTESTREAM_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

template <int T0>
class LiteByteStream : public ::nn::nex::RootObject {
public:
    virtual ~LiteByteStream();
};

template <int T0>
LiteByteStream<T0>::~LiteByteStream() {}


}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_LITEBYTESTREAM_H
