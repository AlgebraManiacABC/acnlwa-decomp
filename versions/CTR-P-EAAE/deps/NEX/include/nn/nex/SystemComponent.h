#ifndef NN_NEX_SYSTEMCOMPONENT_H
#define NN_NEX_SYSTEMCOMPONENT_H

#include "nn/nex/RefCountedObject.h"
#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class SystemComponent : public ::nn::nex::RefCountedObject {
public:
    class Use : public ::nn::nex::RootObject {
    public:
        virtual ~Use();
    };

    virtual ~SystemComponent();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04() = 0;
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
    virtual void VF09();
    virtual void VF10();
    virtual void VF11();
    virtual void VF12();
    virtual void VF13();
    virtual void VF14();
    virtual void VF15();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SYSTEMCOMPONENT_H
