#ifndef NN_NEX_MATCHMAKINGPROTOCOLCLIENT_H
#define NN_NEX_MATCHMAKINGPROTOCOLCLIENT_H

#include "nn/nex/ClientProtocol.h"

namespace nn {
namespace nex {

class MatchMakingProtocolClient : public ::nn::nex::ClientProtocol {
public:
    virtual ~MatchMakingProtocolClient();
    virtual void VF20();
    virtual void VF21();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MATCHMAKINGPROTOCOLCLIENT_H
