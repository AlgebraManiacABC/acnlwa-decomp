#ifndef NN_NEX_PACKETIN_H
#define NN_NEX_PACKETIN_H

#include "nn/nex/Packet.h"

namespace nn {
namespace nex {

class PacketIn : public ::nn::nex::Packet {
public:
    virtual ~PacketIn();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PACKETIN_H
