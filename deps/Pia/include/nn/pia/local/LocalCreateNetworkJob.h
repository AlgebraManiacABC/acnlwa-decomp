#ifndef NN_PIA_LOCAL_LOCALCREATENETWORKJOB_H
#define NN_PIA_LOCAL_LOCALCREATENETWORKJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalCreateNetworkJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalCreateNetworkJob();
    virtual void VF05();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALCREATENETWORKJOB_H
