#ifndef NN_NEX_PSEUDOGLOBALVARIABLEROOT_H
#define NN_NEX_PSEUDOGLOBALVARIABLEROOT_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class PseudoGlobalVariableRoot : public ::nn::nex::RootObject {
public:
    virtual ~PseudoGlobalVariableRoot();
    virtual void VF02() = 0;
    virtual void VF03() = 0;
    virtual void VF04() = 0;
    virtual void VF05() = 0;
    virtual void VF06() = 0;
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PSEUDOGLOBALVARIABLEROOT_H
