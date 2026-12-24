#ifndef NN_NEX_MATCHMAKINGPROTOCOLEXTCLIENT_H
#define NN_NEX_MATCHMAKINGPROTOCOLEXTCLIENT_H

#include "nn/nex/ClientProtocol.h"

namespace nn {
namespace nex {

class MatchMakingProtocolExtClient : public ::nn::nex::ClientProtocol {
public:
    virtual ~MatchMakingProtocolExtClient();
    virtual void VF20();
    virtual void VF21();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MATCHMAKINGPROTOCOLEXTCLIENT_H
