#ifndef NN_NEX_PACKETBUFFERPACKETOUT_H
#define NN_NEX_PACKETBUFFERPACKETOUT_H

#include "nn/nex/PacketOut.h"

namespace nn {
namespace nex {

class PacketBufferPacketOut : public ::nn::nex::PacketOut {
public:
    virtual ~PacketBufferPacketOut();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PACKETBUFFERPACKETOUT_H
