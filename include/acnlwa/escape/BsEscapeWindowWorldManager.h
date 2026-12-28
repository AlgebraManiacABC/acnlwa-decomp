#ifndef ACNLWA_ESCAPE_BSESCAPEWINDOWWORLDMANAGER_H
#define ACNLWA_ESCAPE_BSESCAPEWINDOWWORLDMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsEscapeWindowWorldManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsEscapeWindowWorldManager();

    virtual void BsEscapeWindowWorldManager_VF22();
    virtual void BsEscapeWindowWorldManager_VF23();
    virtual void BsEscapeWindowWorldManager_VF24();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEWINDOWWORLDMANAGER_H
