#ifndef NN_NEX_PRUDPMESSAGESELECTOR_H
#define NN_NEX_PRUDPMESSAGESELECTOR_H

#include "nn/nex/PRUDPMessageInterface.h"
#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class PRUDPMessageSelector : public ::nn::nex::PRUDPMessageInterface, public ::nn::nex::RootObject {
public:
    virtual ~PRUDPMessageSelector();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PRUDPMESSAGESELECTOR_H
