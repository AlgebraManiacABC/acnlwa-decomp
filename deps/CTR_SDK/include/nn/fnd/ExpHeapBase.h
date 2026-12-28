#ifndef NN_FND_EXPHEAPBASE_H
#define NN_FND_EXPHEAPBASE_H

#include "nn/fnd/HeapBase.h"

namespace nn {
namespace fnd {

class ExpHeapBase : public ::nn::fnd::HeapBase {
public:
    virtual ~ExpHeapBase();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
};

}  // namespace fnd
}  // namespace nn

#endif  // NN_FND_EXPHEAPBASE_H
