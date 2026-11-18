#ifndef NN_PIA_INET_NEXMATCHGENERATESYSTEMPASSWORDJOB_H
#define NN_PIA_INET_NEXMATCHGENERATESYSTEMPASSWORDJOB_H

#include "nn/pia/session/GenerateMatchmakeSystemPasswordJob.h"

namespace nn {
namespace pia {
namespace inet {

class NexMatchGenerateSystemPasswordJob : public ::nn::pia::session::GenerateMatchmakeSystemPasswordJob {
public:
    virtual ~NexMatchGenerateSystemPasswordJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXMATCHGENERATESYSTEMPASSWORDJOB_H
