#ifndef NN_NEX_JOBDATASTORECHECKNOTIFICATION_H
#define NN_NEX_JOBDATASTORECHECKNOTIFICATION_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"
#include "nn/nex/HttpEventListener.h"

namespace nn {
namespace nex {

class JobDataStoreCheckNotification : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable, public ::nn::nex::HttpEventListener {
public:
    virtual ~JobDataStoreCheckNotification();
    virtual void VF13();
    virtual void VF14();
    virtual void VF15();
    virtual void VF16();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBDATASTORECHECKNOTIFICATION_H
