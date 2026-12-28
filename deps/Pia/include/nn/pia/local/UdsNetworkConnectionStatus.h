#ifndef NN_PIA_LOCAL_UDSNETWORKCONNECTIONSTATUS_H
#define NN_PIA_LOCAL_UDSNETWORKCONNECTIONSTATUS_H

#include "nn/pia/local/LocalConnectionStatus.h"

namespace nn {
namespace pia {
namespace local {

class UdsNetworkConnectionStatus : public ::nn::pia::local::LocalConnectionStatus {
public:
    virtual void VF00();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_UDSNETWORKCONNECTIONSTATUS_H
