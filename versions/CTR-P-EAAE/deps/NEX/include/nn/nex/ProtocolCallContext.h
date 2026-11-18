#ifndef NN_NEX_PROTOCOLCALLCONTEXT_H
#define NN_NEX_PROTOCOLCALLCONTEXT_H

#include "nn/nex/CallContext.h"

namespace nn {
namespace nex {

class ProtocolCallContext : public ::nn::nex::CallContext {
public:
    virtual ~ProtocolCallContext();
    virtual void VF03();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PROTOCOLCALLCONTEXT_H
