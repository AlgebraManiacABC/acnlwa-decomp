#ifndef NN_PIA_LOCAL_LOCALFORCEDISCONNECTNETWORKJOB_H
#define NN_PIA_LOCAL_LOCALFORCEDISCONNECTNETWORKJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalForceDisconnectNetworkJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalForceDisconnectNetworkJob();
    virtual void VF05();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALFORCEDISCONNECTNETWORKJOB_H
