#ifndef ACNLWA_ESCAPE_BSESCAPEBGMMANAGER_H
#define ACNLWA_ESCAPE_BSESCAPEBGMMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsEscapeBgmManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsEscapeBgmManager();

    virtual void BsEscapeBgmManager_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEBGMMANAGER_H
