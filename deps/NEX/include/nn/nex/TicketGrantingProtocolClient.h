#ifndef NN_NEX_TICKETGRANTINGPROTOCOLCLIENT_H
#define NN_NEX_TICKETGRANTINGPROTOCOLCLIENT_H

#include "nn/nex/ClientProtocol.h"

namespace nn {
namespace nex {

class TicketGrantingProtocolClient : public ::nn::nex::ClientProtocol {
public:
    virtual ~TicketGrantingProtocolClient();
    virtual void VF20();
    virtual void VF21();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_TICKETGRANTINGPROTOCOLCLIENT_H
