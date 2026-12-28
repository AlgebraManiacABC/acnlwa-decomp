#ifndef NN_NEX_MESSAGINGNOTIFICATIONHANDLER_H
#define NN_NEX_MESSAGINGNOTIFICATIONHANDLER_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class MessagingNotificationHandler : public ::nn::nex::RootObject {
public:
    virtual ~MessagingNotificationHandler();
    virtual void VF02() = 0;
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MESSAGINGNOTIFICATIONHANDLER_H
