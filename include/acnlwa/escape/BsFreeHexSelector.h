#ifndef ACNLWA_ESCAPE_BSFREEHEXSELECTOR_H
#define ACNLWA_ESCAPE_BSFREEHEXSELECTOR_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsFreeHexSelector : public ::UtlBase< ::Base> {
public:
    virtual ~BsFreeHexSelector();

    virtual void BsFreeHexSelector_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSFREEHEXSELECTOR_H
