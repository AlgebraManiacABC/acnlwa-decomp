#ifndef NN_NEX_JOBINDEPENDENTSERVER_H
#define NN_NEX_JOBINDEPENDENTSERVER_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobIndependentServer : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobIndependentServer();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBINDEPENDENTSERVER_H
