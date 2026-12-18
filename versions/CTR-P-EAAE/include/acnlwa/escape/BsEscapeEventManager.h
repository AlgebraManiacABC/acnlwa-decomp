#ifndef ACNLWA_ESCAPE_BSESCAPEEVENTMANAGER_H
#define ACNLWA_ESCAPE_BSESCAPEEVENTMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsEscapeEventManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsEscapeEventManager();

    virtual void BsEscapeEventManager_VF22();
    virtual void BsEscapeEventManager_VF23();
    virtual void BsEscapeEventManager_VF24();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEEVENTMANAGER_H
