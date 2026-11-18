#ifndef NN_PIA_INET_NEXMATCHCREATESESSIONJOB_H
#define NN_PIA_INET_NEXMATCHCREATESESSIONJOB_H

#include "nn/pia/session/CreateSessionJob.h"

namespace nn {
namespace pia {
namespace inet {

class NexMatchCreateSessionJob : public ::nn::pia::session::CreateSessionJob {
public:
    virtual ~NexMatchCreateSessionJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
    virtual void VF09();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXMATCHCREATESESSIONJOB_H
