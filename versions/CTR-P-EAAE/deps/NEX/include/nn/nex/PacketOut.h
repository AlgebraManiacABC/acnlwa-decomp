#ifndef NN_NEX_PACKETOUT_H
#define NN_NEX_PACKETOUT_H

#include "nn/nex/Packet.h"

namespace nn {
namespace nex {

class PacketOut : public ::nn::nex::Packet {
public:
    virtual ~PacketOut();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PACKETOUT_H
