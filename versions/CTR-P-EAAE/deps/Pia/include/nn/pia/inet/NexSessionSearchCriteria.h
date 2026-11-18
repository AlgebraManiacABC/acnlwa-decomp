#ifndef NN_PIA_INET_NEXSESSIONSEARCHCRITERIA_H
#define NN_PIA_INET_NEXSESSIONSEARCHCRITERIA_H

#include "nn/pia/session/SessionSearchCriteria.h"

namespace nn {
namespace pia {
namespace inet {

class NexSessionSearchCriteria : public ::nn::pia::session::SessionSearchCriteria {
public:
    virtual ~NexSessionSearchCriteria();
    virtual void VF02();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXSESSIONSEARCHCRITERIA_H
