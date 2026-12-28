#ifndef ACNLWA_ESCAPE_BSFREEHEXCURSOR_H
#define ACNLWA_ESCAPE_BSFREEHEXCURSOR_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsFreeHexCursor : public ::UtlBase< ::Base> {
public:
    virtual ~BsFreeHexCursor();

    virtual void BsFreeHexCursor_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSFREEHEXCURSOR_H
