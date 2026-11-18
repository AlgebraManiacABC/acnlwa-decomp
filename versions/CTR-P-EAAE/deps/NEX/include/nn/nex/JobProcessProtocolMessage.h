#ifndef NN_NEX_JOBPROCESSPROTOCOLMESSAGE_H
#define NN_NEX_JOBPROCESSPROTOCOLMESSAGE_H

#include "nn/nex/JobProcessProtocolEvent.h"

namespace nn {
namespace nex {

class JobProcessProtocolMessage : public ::nn::nex::JobProcessProtocolEvent {
public:
    virtual ~JobProcessProtocolMessage();
    virtual void VF03();
    virtual void VF12();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBPROCESSPROTOCOLMESSAGE_H
