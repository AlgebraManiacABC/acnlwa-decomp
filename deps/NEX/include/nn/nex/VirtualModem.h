#ifndef NN_NEX_VIRTUALMODEM_H
#define NN_NEX_VIRTUALMODEM_H

#include "nn/nex/TimedQueue.h"

namespace nn {
namespace nex {

template <typename T0>
class VirtualModem : public ::nn::nex::TimedQueue<T0> {
public:
    virtual ~VirtualModem();
    virtual void VF02();
};

template <typename T0>
VirtualModem<T0>::~VirtualModem() {}

template <typename T0>
void VirtualModem<T0>::VF02() {}


}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_VIRTUALMODEM_H
