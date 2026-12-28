#ifndef NN_NEX_AUTHENTICATIONCLIENT_H
#define NN_NEX_AUTHENTICATIONCLIENT_H

#include "nn/nex/ServiceClient.h"

namespace nn {
namespace nex {

class AuthenticationClient : public ::nn::nex::ServiceClient {
public:
    virtual ~AuthenticationClient();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_AUTHENTICATIONCLIENT_H
