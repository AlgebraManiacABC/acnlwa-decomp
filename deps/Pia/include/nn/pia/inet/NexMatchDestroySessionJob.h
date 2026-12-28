#ifndef NN_PIA_INET_NEXMATCHDESTROYSESSIONJOB_H
#define NN_PIA_INET_NEXMATCHDESTROYSESSIONJOB_H

#include "nn/pia/session/DestroySessionJob.h"

namespace nn {
namespace pia {
namespace inet {

class NexMatchDestroySessionJob : public ::nn::pia::session::DestroySessionJob {
public:
    virtual ~NexMatchDestroySessionJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
    virtual void VF09();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXMATCHDESTROYSESSIONJOB_H
