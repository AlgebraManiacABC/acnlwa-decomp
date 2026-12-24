#ifndef NN_HID_CTR_GYROSCOPE_H
#define NN_HID_CTR_GYROSCOPE_H

#include "nn/hid/CTR/HidBase.h"

namespace nn {
namespace hid {
namespace CTR {

class Gyroscope : public ::nn::hid::CTR::HidBase {
public:
    virtual ~Gyroscope();
};

}  // namespace CTR
}  // namespace hid
}  // namespace nn

#endif  // NN_HID_CTR_GYROSCOPE_H
