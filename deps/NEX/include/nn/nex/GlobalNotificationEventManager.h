#ifndef NN_NEX_GLOBALNOTIFICATIONEVENTMANAGER_H
#define NN_NEX_GLOBALNOTIFICATIONEVENTMANAGER_H

#include "nn/nex/NotificationEventManager.h"

namespace nn {
namespace nex {

class GlobalNotificationEventManager : public ::nn::nex::NotificationEventManager {
public:
    virtual ~GlobalNotificationEventManager();
    virtual void VF20();
    virtual void VF24();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_GLOBALNOTIFICATIONEVENTMANAGER_H
