#ifndef NN_PIA_TRANSPORT_STATIONPROTOCOLRELIABLE_H
#define NN_PIA_TRANSPORT_STATIONPROTOCOLRELIABLE_H

#include "nn/pia/transport/Protocol.h"

namespace nn {
namespace pia {
namespace transport {

class StationProtocolReliable : public ::nn::pia::transport::Protocol {
public:
    virtual ~StationProtocolReliable();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_TRANSPORT_STATIONPROTOCOLRELIABLE_H
