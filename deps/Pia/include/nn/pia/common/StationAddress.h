#ifndef NN_PIA_COMMON_STATIONADDRESS_H
#define NN_PIA_COMMON_STATIONADDRESS_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace common {

class StationAddress : public ::nn::pia::common::RootObject {
public:
    virtual void VF00();
};

}  // namespace common
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_COMMON_STATIONADDRESS_H
