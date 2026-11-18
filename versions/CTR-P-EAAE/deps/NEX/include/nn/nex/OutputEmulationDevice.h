#ifndef NN_NEX_OUTPUTEMULATIONDEVICE_H
#define NN_NEX_OUTPUTEMULATIONDEVICE_H

#include "nn/nex/EmulationDevice.h"

namespace nn {
namespace nex {

class OutputEmulationDevice : public ::nn::nex::EmulationDevice {
public:
    virtual ~OutputEmulationDevice();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_OUTPUTEMULATIONDEVICE_H
