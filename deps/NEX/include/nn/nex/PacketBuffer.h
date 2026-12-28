#ifndef NN_NEX_PACKETBUFFER_H
#define NN_NEX_PACKETBUFFER_H

#include "nn/nex/Buffer.h"

namespace nn {
namespace nex {

class PacketBuffer : public ::nn::nex::Buffer {
public:
    virtual ~PacketBuffer();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PACKETBUFFER_H
