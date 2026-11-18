#ifndef NN_PIA_INET_NEXMONITORINGDATASENDER_H
#define NN_PIA_INET_NEXMONITORINGDATASENDER_H

#include "nn/pia/common/MonitoringDataSender.h"

namespace nn {
namespace pia {
namespace inet {

class NexMonitoringDataSender : public ::nn::pia::common::MonitoringDataSender {
public:
    virtual ~NexMonitoringDataSender();
    virtual void VF04();
    virtual void VF05();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXMONITORINGDATASENDER_H
