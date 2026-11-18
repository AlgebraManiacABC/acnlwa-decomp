#ifndef NN_NEX_NATTRAVERSALPROTOCOLCLIENT_H
#define NN_NEX_NATTRAVERSALPROTOCOLCLIENT_H

#include "nn/nex/ClientProtocol.h"

namespace nn {
namespace nex {

class NATTraversalProtocolClient : public ::nn::nex::ClientProtocol {
public:
    virtual ~NATTraversalProtocolClient();
    virtual void VF20();
    virtual void VF21();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NATTRAVERSALPROTOCOLCLIENT_H
