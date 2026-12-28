#ifndef NN_PIA_LOCAL_LOCALNETWORKSETTING_H
#define NN_PIA_LOCAL_LOCALNETWORKSETTING_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace local {

class LocalNetworkSetting : public ::nn::pia::common::RootObject {
public:
    virtual void VF00() = 0;
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALNETWORKSETTING_H
