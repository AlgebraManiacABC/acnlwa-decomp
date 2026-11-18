#ifndef NN_NWM_BEACONDESCRIPTIONREADER_H
#define NN_NWM_BEACONDESCRIPTIONREADER_H

#include "nn/nwm/BssDescriptionReaderBase.h"

namespace nn {
namespace nwm {

class BeaconDescriptionReader : public ::nn::nwm::BssDescriptionReaderBase {
public:
    virtual ~BeaconDescriptionReader();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
};

}  // namespace nwm
}  // namespace nn

#endif  // NN_NWM_BEACONDESCRIPTIONREADER_H
