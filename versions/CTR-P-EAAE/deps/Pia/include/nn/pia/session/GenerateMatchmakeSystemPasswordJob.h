#ifndef NN_PIA_SESSION_GENERATEMATCHMAKESYSTEMPASSWORDJOB_H
#define NN_PIA_SESSION_GENERATEMATCHMAKESYSTEMPASSWORDJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace session {

class GenerateMatchmakeSystemPasswordJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~GenerateMatchmakeSystemPasswordJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07() = 0;
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_GENERATEMATCHMAKESYSTEMPASSWORDJOB_H
