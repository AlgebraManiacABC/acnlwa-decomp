#ifndef NN_NEX_JOBDATASTOREGETRATING_H
#define NN_NEX_JOBDATASTOREGETRATING_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobDataStoreGetRating : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobDataStoreGetRating();
    virtual void VF13();
    virtual void VF14();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBDATASTOREGETRATING_H
