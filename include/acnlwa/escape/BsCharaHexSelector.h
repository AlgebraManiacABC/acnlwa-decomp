#ifndef ACNLWA_ESCAPE_BSCHARAHEXSELECTOR_H
#define ACNLWA_ESCAPE_BSCHARAHEXSELECTOR_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsCharaHexSelector : public ::UtlBase< ::Base> {
public:
    virtual ~BsCharaHexSelector();

    virtual void BsCharaHexSelector_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSCHARAHEXSELECTOR_H
