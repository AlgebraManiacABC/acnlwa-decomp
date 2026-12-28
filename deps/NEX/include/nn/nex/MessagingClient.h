#ifndef NN_NEX_MESSAGINGCLIENT_H
#define NN_NEX_MESSAGINGCLIENT_H

#include "nn/nex/ServiceClient.h"

namespace nn {
namespace nex {

class MessagingClient : public ::nn::nex::ServiceClient {
public:
    virtual ~MessagingClient();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MESSAGINGCLIENT_H
