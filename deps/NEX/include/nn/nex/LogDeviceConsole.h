#ifndef NN_NEX_LOGDEVICECONSOLE_H
#define NN_NEX_LOGDEVICECONSOLE_H

#include "nn/nex/LogDevice.h"

namespace nn {
namespace nex {

class LogDeviceConsole : public ::nn::nex::LogDevice {
public:
    virtual ~LogDeviceConsole();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_LOGDEVICECONSOLE_H
