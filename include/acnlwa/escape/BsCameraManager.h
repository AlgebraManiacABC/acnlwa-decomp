#ifndef ACNLWA_ESCAPE_BSCAMERAMANAGER_H
#define ACNLWA_ESCAPE_BSCAMERAMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsCameraManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsCameraManager();

    virtual void BsCameraManager_VF22();
    virtual void BsCameraManager_VF23();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSCAMERAMANAGER_H
