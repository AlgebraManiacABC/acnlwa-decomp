#ifndef NN_PIA_INET_NEXMATCHUPDATESESSIONSETTINGJOB_H
#define NN_PIA_INET_NEXMATCHUPDATESESSIONSETTINGJOB_H

#include "nn/pia/session/UpdateSessionSettingJob.h"

namespace nn {
namespace pia {
namespace inet {

class NexMatchUpdateSessionSettingJob : public ::nn::pia::session::UpdateSessionSettingJob {
public:
    virtual ~NexMatchUpdateSessionSettingJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXMATCHUPDATESESSIONSETTINGJOB_H
