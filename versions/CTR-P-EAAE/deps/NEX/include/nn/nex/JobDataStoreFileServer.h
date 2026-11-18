#ifndef NN_NEX_JOBDATASTOREFILESERVER_H
#define NN_NEX_JOBDATASTOREFILESERVER_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"
#include "nn/nex/HttpEventListener.h"

namespace nn {
namespace nex {

class JobDataStoreFileServer : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable, public ::nn::nex::HttpEventListener {
public:
    virtual ~JobDataStoreFileServer();
    virtual void VF13();
    virtual void VF14();
    virtual void VF15();
    virtual void VF16();
    virtual void VF17();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBDATASTOREFILESERVER_H
