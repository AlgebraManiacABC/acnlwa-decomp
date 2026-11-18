#ifndef NN_NEX_JOBTERMINATE_H
#define NN_NEX_JOBTERMINATE_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobTerminate : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobTerminate();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBTERMINATE_H
