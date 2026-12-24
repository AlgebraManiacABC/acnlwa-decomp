#ifndef NN_PIA_INET_SOCKETINPUTSTREAM_H
#define NN_PIA_INET_SOCKETINPUTSTREAM_H

#include "nn/pia/inet/SocketStreamBase.h"
#include "nn/pia/common/IPacketInput.h"

namespace nn {
namespace pia {
namespace inet {

class SocketInputStream : public ::nn::pia::inet::SocketStreamBase, public ::nn::pia::common::IPacketInput {
public:
    virtual ~SocketInputStream();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_SOCKETINPUTSTREAM_H
