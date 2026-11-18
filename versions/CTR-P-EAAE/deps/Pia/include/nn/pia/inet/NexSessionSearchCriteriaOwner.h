#ifndef NN_PIA_INET_NEXSESSIONSEARCHCRITERIAOWNER_H
#define NN_PIA_INET_NEXSESSIONSEARCHCRITERIAOWNER_H

#include "nn/pia/session/SessionSearchCriteria.h"

namespace nn {
namespace pia {
namespace inet {

class NexSessionSearchCriteriaOwner : public ::nn::pia::session::SessionSearchCriteria {
public:
    virtual ~NexSessionSearchCriteriaOwner();
    virtual void VF02();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXSESSIONSEARCHCRITERIAOWNER_H
