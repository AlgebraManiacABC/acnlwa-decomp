#ifndef NN_PIA_LOCAL_LOCALMESSAGE_H
#define NN_PIA_LOCAL_LOCALMESSAGE_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace local {

class LocalMessage : public ::nn::pia::common::RootObject {
public:
    virtual ~LocalMessage();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALMESSAGE_H
