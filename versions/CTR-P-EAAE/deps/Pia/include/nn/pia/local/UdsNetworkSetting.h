#ifndef NN_PIA_LOCAL_UDSNETWORKSETTING_H
#define NN_PIA_LOCAL_UDSNETWORKSETTING_H

#include "nn/pia/local/LocalNetworkSetting.h"

namespace nn {
namespace pia {
namespace local {

class UdsNetworkSetting : public ::nn::pia::local::LocalNetworkSetting {
public:
    virtual void VF00();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_UDSNETWORKSETTING_H
