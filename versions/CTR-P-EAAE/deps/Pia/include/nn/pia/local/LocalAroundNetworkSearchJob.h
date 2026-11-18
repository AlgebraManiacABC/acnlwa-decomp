#ifndef NN_PIA_LOCAL_LOCALAROUNDNETWORKSEARCHJOB_H
#define NN_PIA_LOCAL_LOCALAROUNDNETWORKSEARCHJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalAroundNetworkSearchJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalAroundNetworkSearchJob();
    virtual void VF05();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALAROUNDNETWORKSEARCHJOB_H
