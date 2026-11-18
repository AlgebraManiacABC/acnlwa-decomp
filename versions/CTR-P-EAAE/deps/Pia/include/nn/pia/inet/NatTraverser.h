#ifndef NN_PIA_INET_NATTRAVERSER_H
#define NN_PIA_INET_NATTRAVERSER_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace inet {

class NatTraverser : public ::nn::pia::common::RootObject {
public:
    virtual ~NatTraverser();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NATTRAVERSER_H
