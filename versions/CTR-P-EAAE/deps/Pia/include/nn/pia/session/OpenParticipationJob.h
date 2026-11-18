#ifndef NN_PIA_SESSION_OPENPARTICIPATIONJOB_H
#define NN_PIA_SESSION_OPENPARTICIPATIONJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace session {

class OpenParticipationJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~OpenParticipationJob();
    virtual void VF05();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_OPENPARTICIPATIONJOB_H
