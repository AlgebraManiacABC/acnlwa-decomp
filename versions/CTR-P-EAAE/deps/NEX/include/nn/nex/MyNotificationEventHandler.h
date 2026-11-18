#ifndef NN_NEX_MYNOTIFICATIONEVENTHANDLER_H
#define NN_NEX_MYNOTIFICATIONEVENTHANDLER_H

#include "nn/nex/NotificationEventHandler.h"
#include "nn/nex/NotificationEventFilterInterface.h"

namespace nn {
namespace nex {

class MyNotificationEventHandler : public ::nn::nex::NotificationEventHandler, public ::nn::nex::NotificationEventFilterInterface {
public:
    virtual ~MyNotificationEventHandler();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MYNOTIFICATIONEVENTHANDLER_H
