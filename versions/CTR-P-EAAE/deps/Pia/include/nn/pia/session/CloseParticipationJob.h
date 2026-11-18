#ifndef NN_PIA_SESSION_CLOSEPARTICIPATIONJOB_H
#define NN_PIA_SESSION_CLOSEPARTICIPATIONJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace session {

class CloseParticipationJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~CloseParticipationJob();
    virtual void VF05();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_CLOSEPARTICIPATIONJOB_H
