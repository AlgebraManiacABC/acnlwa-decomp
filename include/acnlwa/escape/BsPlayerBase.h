#ifndef ACNLWA_ESCAPE_BSPLAYERBASE_H
#define ACNLWA_ESCAPE_BSPLAYERBASE_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsPlayerBase : public ::UtlBase< ::Base> {
public:
    virtual ~BsPlayerBase();

    virtual void BsPlayerBase_VF22();
    virtual void BsPlayerBase_VF23();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSPLAYERBASE_H
