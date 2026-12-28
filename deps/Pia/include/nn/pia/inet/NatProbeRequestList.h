#ifndef NN_PIA_INET_NATPROBEREQUESTLIST_H
#define NN_PIA_INET_NATPROBEREQUESTLIST_H

#include "nn/pia/common/ObjList.h"
#include "nn/pia/inet/NatProbeRequest.h"

namespace nn {
namespace pia {
namespace inet {

class NatProbeRequestList : public ::nn::pia::common::ObjList< ::nn::pia::inet::NatProbeRequest> {
public:
    virtual ~NatProbeRequestList();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NATPROBEREQUESTLIST_H
