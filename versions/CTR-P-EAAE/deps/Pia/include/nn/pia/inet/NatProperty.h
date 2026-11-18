#ifndef NN_PIA_INET_NATPROPERTY_H
#define NN_PIA_INET_NATPROPERTY_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace inet {

class NatProperty : public ::nn::pia::common::RootObject {
public:
    virtual ~NatProperty();
    virtual void VF02();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NATPROPERTY_H
