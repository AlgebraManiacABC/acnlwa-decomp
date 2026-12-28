#ifndef NN_PIA_TRANSPORT_RESENDINGMESSAGEMANAGER_H
#define NN_PIA_TRANSPORT_RESENDINGMESSAGEMANAGER_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace transport {

class ResendingMessageManager : public ::nn::pia::common::RootObject {
public:
    virtual void VF00();
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_TRANSPORT_RESENDINGMESSAGEMANAGER_H
