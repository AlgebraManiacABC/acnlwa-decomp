#ifndef NN_PIA_LOCAL_LOCALEVENTJOB_H
#define NN_PIA_LOCAL_LOCALEVENTJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalEventJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalEventJob();
    virtual void VF05();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALEVENTJOB_H
