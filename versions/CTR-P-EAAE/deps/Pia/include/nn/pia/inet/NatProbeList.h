#ifndef NN_PIA_INET_NATPROBELIST_H
#define NN_PIA_INET_NATPROBELIST_H

#include "nn/pia/common/ObjList.h"
#include "nn/pia/inet/NatProbe.h"

namespace nn {
namespace pia {
namespace inet {

class NatProbeList : public ::nn::pia::common::ObjList< ::nn::pia::inet::NatProbe> {
public:
    virtual ~NatProbeList();
    virtual void VF02();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NATPROBELIST_H
