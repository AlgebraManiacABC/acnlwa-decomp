#ifndef NN_SRV_EVENTNOTIFICATIONHANDLERBASE_H
#define NN_SRV_EVENTNOTIFICATIONHANDLERBASE_H

#include "nn/srv/NotificationHandler.h"

namespace nn {
namespace srv {

template <typename T0>
class EventNotificationHandlerBase : public ::nn::srv::NotificationHandler {
public:
    virtual void VF00();
};

template <typename T0>
void EventNotificationHandlerBase<T0>::VF00() {}


}  // namespace srv
}  // namespace nn

#endif  // NN_SRV_EVENTNOTIFICATIONHANDLERBASE_H
