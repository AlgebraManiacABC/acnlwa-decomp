#ifndef NN_NEX_MESSAGE_H
#define NN_NEX_MESSAGE_H

#include "nn/nex/ByteStream.h"

namespace nn {
namespace nex {

class Message : public ::nn::nex::ByteStream {
public:
    virtual ~Message();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MESSAGE_H
