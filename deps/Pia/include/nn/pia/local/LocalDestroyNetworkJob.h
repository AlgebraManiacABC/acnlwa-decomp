#ifndef NN_PIA_LOCAL_LOCALDESTROYNETWORKJOB_H
#define NN_PIA_LOCAL_LOCALDESTROYNETWORKJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalDestroyNetworkJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalDestroyNetworkJob();
    virtual void VF05();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALDESTROYNETWORKJOB_H
