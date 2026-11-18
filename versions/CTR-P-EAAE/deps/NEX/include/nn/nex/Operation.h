#ifndef NN_NEX_OPERATION_H
#define NN_NEX_OPERATION_H

#include "nn/nex/StateMachine/QEvent.h"

namespace nn {
namespace nex {

class Operation : public ::nn::nex::StateMachine::QEvent {
public:
    virtual ~Operation();
    virtual void VF02();
    virtual void VF03() = 0;
    virtual void VF04() = 0;
    virtual void VF05() = 0;
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_OPERATION_H
