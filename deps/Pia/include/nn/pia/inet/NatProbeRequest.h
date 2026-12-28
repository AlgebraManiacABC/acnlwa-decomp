#ifndef NN_PIA_INET_NATPROBEREQUEST_H
#define NN_PIA_INET_NATPROBEREQUEST_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace inet {

class NatProbeRequest : public ::nn::pia::common::RootObject {
public:
    virtual ~NatProbeRequest();
    virtual void VF02();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NATPROBEREQUEST_H
