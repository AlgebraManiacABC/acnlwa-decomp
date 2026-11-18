#ifndef NN_NEX_NATRELAYINTERFACE_H
#define NN_NEX_NATRELAYINTERFACE_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class NATRelayInterface : public ::nn::nex::RootObject {
public:
    virtual ~NATRelayInterface();
    virtual void VF02() = 0;
    virtual void VF03() = 0;
    virtual void VF04() = 0;
    virtual void VF05() = 0;
    virtual void VF06() = 0;
    virtual void VF07() = 0;
    virtual void VF08() = 0;
    virtual void VF09() = 0;
    virtual void VF10() = 0;
    virtual void VF11() = 0;
    virtual void VF12() = 0;
    virtual void VF13() = 0;
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NATRELAYINTERFACE_H
