#ifndef NN_PIA_SESSION_PROCESSUPDATEMESHJOB_H
#define NN_PIA_SESSION_PROCESSUPDATEMESHJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace session {

class ProcessUpdateMeshJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~ProcessUpdateMeshJob();
    virtual void VF05();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_PROCESSUPDATEMESHJOB_H
