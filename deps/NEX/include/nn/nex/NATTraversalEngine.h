#ifndef NN_NEX_NATTRAVERSALENGINE_H
#define NN_NEX_NATTRAVERSALENGINE_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class NATTraversalEngine : public ::nn::nex::RootObject {
public:
    virtual ~NATTraversalEngine();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NATTRAVERSALENGINE_H
