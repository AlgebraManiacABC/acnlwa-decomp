#ifndef NN_NEX_MESSAGEDELIVERYPROTOCOLCLIENT_H
#define NN_NEX_MESSAGEDELIVERYPROTOCOLCLIENT_H

#include "nn/nex/ClientProtocol.h"

namespace nn {
namespace nex {

class MessageDeliveryProtocolClient : public ::nn::nex::ClientProtocol {
public:
    virtual ~MessageDeliveryProtocolClient();
    virtual void VF20();
    virtual void VF21();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MESSAGEDELIVERYPROTOCOLCLIENT_H
