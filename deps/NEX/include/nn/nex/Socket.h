#ifndef NN_NEX_SOCKET_H
#define NN_NEX_SOCKET_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class Socket : public ::nn::nex::RootObject {
public:
    virtual ~Socket();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SOCKET_H
