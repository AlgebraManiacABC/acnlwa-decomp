#ifndef NN_NEX_PACKETBUFFERMANAGER_H
#define NN_NEX_PACKETBUFFERMANAGER_H

#include "nn/nex/PseudoSingleton.h"

namespace nn {
namespace nex {

class PacketBufferManager : public ::nn::nex::PseudoSingleton {
public:
    virtual ~PacketBufferManager();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PACKETBUFFERMANAGER_H
