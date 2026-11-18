#ifndef NN_PIA_SESSION_DESTROYMESHJOB_H
#define NN_PIA_SESSION_DESTROYMESHJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace session {

class DestroyMeshJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~DestroyMeshJob();
    virtual void VF05();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_DESTROYMESHJOB_H
