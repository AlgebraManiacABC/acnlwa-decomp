#ifndef NN_NEX_PROTECTEDPACKETQUEUE_H
#define NN_NEX_PROTECTEDPACKETQUEUE_H

#include "nn/nex/PacketQueue.h"

namespace nn {
namespace nex {

class ProtectedPacketQueue : public ::nn::nex::PacketQueue {
public:
    virtual ~ProtectedPacketQueue();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PROTECTEDPACKETQUEUE_H
