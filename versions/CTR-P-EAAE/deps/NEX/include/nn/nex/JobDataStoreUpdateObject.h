#ifndef NN_NEX_JOBDATASTOREUPDATEOBJECT_H
#define NN_NEX_JOBDATASTOREUPDATEOBJECT_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobDataStoreUpdateObject : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobDataStoreUpdateObject();
    virtual void VF13();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBDATASTOREUPDATEOBJECT_H
