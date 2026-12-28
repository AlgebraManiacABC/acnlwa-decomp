#ifndef NN_PIA_SESSION_PROCESSDESTROYMESHJOB_H
#define NN_PIA_SESSION_PROCESSDESTROYMESHJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace session {

class ProcessDestroyMeshJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~ProcessDestroyMeshJob();
    virtual void VF05();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_PROCESSDESTROYMESHJOB_H
