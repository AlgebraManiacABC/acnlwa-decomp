#ifndef NN_NEX_JOBBACKENDSERVICESLOGIN_H
#define NN_NEX_JOBBACKENDSERVICESLOGIN_H

#include "nn/nex/StepSequenceJob.h"

namespace nn {
namespace nex {

class JobBackEndServicesLogin : public ::nn::nex::StepSequenceJob {
public:
    virtual ~JobBackEndServicesLogin();
    virtual void VF09();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBBACKENDSERVICESLOGIN_H
