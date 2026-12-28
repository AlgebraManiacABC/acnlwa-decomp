#ifndef NN_NEX_CALLCONTEXT_H
#define NN_NEX_CALLCONTEXT_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class CallContext : public ::nn::nex::RefCountedObject {
public:
    virtual ~CallContext();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_CALLCONTEXT_H
