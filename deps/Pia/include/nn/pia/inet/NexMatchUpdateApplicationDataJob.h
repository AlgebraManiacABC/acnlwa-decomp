#ifndef NN_PIA_INET_NEXMATCHUPDATEAPPLICATIONDATAJOB_H
#define NN_PIA_INET_NEXMATCHUPDATEAPPLICATIONDATAJOB_H

#include "nn/pia/session/UpdateApplicationDataJob.h"

namespace nn {
namespace pia {
namespace inet {

class NexMatchUpdateApplicationDataJob : public ::nn::pia::session::UpdateApplicationDataJob {
public:
    virtual ~NexMatchUpdateApplicationDataJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXMATCHUPDATEAPPLICATIONDATAJOB_H
