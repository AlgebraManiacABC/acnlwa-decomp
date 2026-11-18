#ifndef NN_PIA_LOCAL_LOCALDISCONNECTNETWORKJOB_H
#define NN_PIA_LOCAL_LOCALDISCONNECTNETWORKJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalDisconnectNetworkJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalDisconnectNetworkJob();
    virtual void VF05();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALDISCONNECTNETWORKJOB_H
