#ifndef NN_NEX_THREADVARIABLEROOT_H
#define NN_NEX_THREADVARIABLEROOT_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class ThreadVariableRoot : public ::nn::nex::RootObject {
public:
    virtual ~ThreadVariableRoot();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_THREADVARIABLEROOT_H
