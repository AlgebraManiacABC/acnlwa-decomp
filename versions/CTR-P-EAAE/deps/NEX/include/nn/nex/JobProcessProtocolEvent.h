#ifndef NN_NEX_JOBPROCESSPROTOCOLEVENT_H
#define NN_NEX_JOBPROCESSPROTOCOLEVENT_H

#include "nn/nex/Job.h"

namespace nn {
namespace nex {

class JobProcessProtocolEvent : public ::nn::nex::Job {
public:
    virtual ~JobProcessProtocolEvent();
    virtual void VF12();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBPROCESSPROTOCOLEVENT_H
