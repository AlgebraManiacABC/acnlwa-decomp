#ifndef NN_NEX_SOCKETDRIVER_H
#define NN_NEX_SOCKETDRIVER_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class SocketDriver : public ::nn::nex::RootObject {
public:
    class Socket : public ::nn::nex::RootObject {
    public:
    };
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SOCKETDRIVER_H
