#ifndef NN_NEX_MESSAGEDELIVERYSERVER_H
#define NN_NEX_MESSAGEDELIVERYSERVER_H

#include "nn/nex/_Proto_MessageDeliveryProtocolServer.h"

namespace nn {
namespace nex {

class MessageDeliveryServer : public ::nn::nex::_Proto_MessageDeliveryProtocolServer {
public:
    virtual ~MessageDeliveryServer();
    virtual void VF19();
    virtual void VF20();
    virtual void VF23();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MESSAGEDELIVERYSERVER_H
