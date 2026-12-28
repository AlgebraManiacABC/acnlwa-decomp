#ifndef NN_PIA_LOCAL_LOCALSENDSYSTEMMESSAGEBACKGROUNDJOB_H
#define NN_PIA_LOCAL_LOCALSENDSYSTEMMESSAGEBACKGROUNDJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalSendSystemMessageBackgroundJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalSendSystemMessageBackgroundJob();
    virtual void VF05();
    virtual void VF06();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALSENDSYSTEMMESSAGEBACKGROUNDJOB_H
