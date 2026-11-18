#ifndef NN_PIA_LOCAL_LOCALSENDMESSAGEJOB_H
#define NN_PIA_LOCAL_LOCALSENDMESSAGEJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalSendMessageJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalSendMessageJob();
    virtual void VF05();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALSENDMESSAGEJOB_H
