#ifndef NN_NEX_QUEUINGSOCKET_H
#define NN_NEX_QUEUINGSOCKET_H

#include "nn/nex/Socket.h"

namespace nn {
namespace nex {

class QueuingSocket : public ::nn::nex::Socket {
public:
    virtual ~QueuingSocket();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_QUEUINGSOCKET_H
