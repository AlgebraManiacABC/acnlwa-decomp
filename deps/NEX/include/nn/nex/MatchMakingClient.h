#ifndef NN_NEX_MATCHMAKINGCLIENT_H
#define NN_NEX_MATCHMAKINGCLIENT_H

#include "nn/nex/ServiceClient.h"

namespace nn {
namespace nex {

class MatchMakingClient : public ::nn::nex::ServiceClient {
public:
    virtual ~MatchMakingClient();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MATCHMAKINGCLIENT_H
