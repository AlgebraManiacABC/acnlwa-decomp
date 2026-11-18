#ifndef NN_SRV_NOTIFICATIONHANDLER_H
#define NN_SRV_NOTIFICATIONHANDLER_H

#include "nn/fnd/IntrusiveLinkedList.h"

namespace nn {
namespace srv {

class NotificationHandler : public ::nn::fnd::IntrusiveLinkedList< ::nn::srv::NotificationHandler,void>::Item {
public:
};

}  // namespace srv
}  // namespace nn

#endif  // NN_SRV_NOTIFICATIONHANDLER_H
