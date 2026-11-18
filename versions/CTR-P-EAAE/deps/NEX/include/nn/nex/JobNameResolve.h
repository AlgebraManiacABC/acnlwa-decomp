#ifndef NN_NEX_JOBNAMERESOLVE_H
#define NN_NEX_JOBNAMERESOLVE_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobNameResolve : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobNameResolve();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBNAMERESOLVE_H
