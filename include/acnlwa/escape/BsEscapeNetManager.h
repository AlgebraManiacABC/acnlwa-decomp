#ifndef ACNLWA_ESCAPE_BSESCAPENETMANAGER_H
#define ACNLWA_ESCAPE_BSESCAPENETMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsEscapeNetManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsEscapeNetManager();

    virtual void BsEscapeNetManager_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPENETMANAGER_H
