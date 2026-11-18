#ifndef NN_PIA_LOCAL_LOCALMATCHDESTROYSESSIONJOB_H
#define NN_PIA_LOCAL_LOCALMATCHDESTROYSESSIONJOB_H

#include "nn/pia/session/DestroySessionJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalMatchDestroySessionJob : public ::nn::pia::session::DestroySessionJob {
public:
    virtual ~LocalMatchDestroySessionJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
    virtual void VF09();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALMATCHDESTROYSESSIONJOB_H
