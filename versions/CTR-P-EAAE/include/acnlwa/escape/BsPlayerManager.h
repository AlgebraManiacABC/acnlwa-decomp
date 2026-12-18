#ifndef ACNLWA_ESCAPE_BSPLAYERMANAGER_H
#define ACNLWA_ESCAPE_BSPLAYERMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsPlayerManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsPlayerManager();

    virtual void BsPlayerManager_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSPLAYERMANAGER_H
