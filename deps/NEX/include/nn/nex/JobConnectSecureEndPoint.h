#ifndef NN_NEX_JOBCONNECTSECUREENDPOINT_H
#define NN_NEX_JOBCONNECTSECUREENDPOINT_H

#include "nn/nex/Job.h"

namespace nn {
namespace nex {

class JobConnectSecureEndPoint : public ::nn::nex::Job {
public:
    virtual ~JobConnectSecureEndPoint();
    virtual void VF03();
    virtual void VF09();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBCONNECTSECUREENDPOINT_H
