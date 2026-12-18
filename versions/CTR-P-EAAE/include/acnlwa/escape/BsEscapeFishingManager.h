#ifndef ACNLWA_ESCAPE_BSESCAPEFISHINGMANAGER_H
#define ACNLWA_ESCAPE_BSESCAPEFISHINGMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsEscapeFishingManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsEscapeFishingManager();

    virtual void BsEscapeFishingManager_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEFISHINGMANAGER_H
