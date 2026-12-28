#ifndef NN_NEX_JOBWAITFORNOTIFICATION_H
#define NN_NEX_JOBWAITFORNOTIFICATION_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobWaitForNotification : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobWaitForNotification();
    virtual void VF13();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBWAITFORNOTIFICATION_H
