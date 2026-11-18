#ifndef NN_NEX_JOBCONNECTENDPOINT_H
#define NN_NEX_JOBCONNECTENDPOINT_H

#include "nn/nex/StepSequenceJob.h"

namespace nn {
namespace nex {

class JobConnectEndPoint : public ::nn::nex::StepSequenceJob {
public:
    virtual ~JobConnectEndPoint();
    virtual void VF04();
    virtual void VF09();
    virtual void VF10();
    virtual void VF12();
    virtual void VF13();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBCONNECTENDPOINT_H
