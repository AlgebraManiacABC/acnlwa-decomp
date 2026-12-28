#ifndef NN_NEX_EMULATIONDEVICE_H
#define NN_NEX_EMULATIONDEVICE_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class EmulationDevice : public ::nn::nex::RootObject {
public:
    virtual ~EmulationDevice();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_EMULATIONDEVICE_H
