#ifndef NN_NEX_INPUTEMULATIONDEVICE_H
#define NN_NEX_INPUTEMULATIONDEVICE_H

#include "nn/nex/EmulationDevice.h"

namespace nn {
namespace nex {

class InputEmulationDevice : public ::nn::nex::EmulationDevice {
public:
    virtual ~InputEmulationDevice();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_INPUTEMULATIONDEVICE_H
