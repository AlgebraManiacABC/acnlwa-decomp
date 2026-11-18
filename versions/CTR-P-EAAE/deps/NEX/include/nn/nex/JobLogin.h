#ifndef NN_NEX_JOBLOGIN_H
#define NN_NEX_JOBLOGIN_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobLogin : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobLogin();
    virtual void VF13() = 0;
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBLOGIN_H
