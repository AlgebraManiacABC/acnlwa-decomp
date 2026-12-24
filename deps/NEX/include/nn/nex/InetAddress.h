#ifndef NN_NEX_INETADDRESS_H
#define NN_NEX_INETADDRESS_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class InetAddress : public ::nn::nex::RootObject {
public:
    virtual ~InetAddress();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_INETADDRESS_H
