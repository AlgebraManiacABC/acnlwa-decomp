#ifndef NN_NEX_SECURECONNECTIONCLIENT_H
#define NN_NEX_SECURECONNECTIONCLIENT_H

#include "nn/nex/ServiceClient.h"

namespace nn {
namespace nex {

class SecureConnectionClient : public ::nn::nex::ServiceClient {
public:
    virtual ~SecureConnectionClient();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SECURECONNECTIONCLIENT_H
