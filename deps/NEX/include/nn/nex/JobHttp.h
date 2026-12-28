#ifndef NN_NEX_JOBHTTP_H
#define NN_NEX_JOBHTTP_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobHttp : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobHttp();
    virtual void VF13();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBHTTP_H
