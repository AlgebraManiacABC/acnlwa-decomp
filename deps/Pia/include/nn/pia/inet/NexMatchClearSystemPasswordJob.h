#ifndef NN_PIA_INET_NEXMATCHCLEARSYSTEMPASSWORDJOB_H
#define NN_PIA_INET_NEXMATCHCLEARSYSTEMPASSWORDJOB_H

#include "nn/pia/session/ClearMatchmakeSystemPasswordJob.h"

namespace nn {
namespace pia {
namespace inet {

class NexMatchClearSystemPasswordJob : public ::nn::pia::session::ClearMatchmakeSystemPasswordJob {
public:
    virtual ~NexMatchClearSystemPasswordJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXMATCHCLEARSYSTEMPASSWORDJOB_H
