#ifndef NN_NEX_NATTRAVERSALRELAYPROTOCOLIMPL_H
#define NN_NEX_NATTRAVERSALRELAYPROTOCOLIMPL_H

#include "nn/nex/NATTraversalRelayProtocol.h"

namespace nn {
namespace nex {

class NATTraversalRelayProtocolImpl : public ::nn::nex::NATTraversalRelayProtocol {
public:
    virtual ~NATTraversalRelayProtocolImpl();
    virtual void VF24();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NATTRAVERSALRELAYPROTOCOLIMPL_H
