#ifndef ACNLWA_ESCAPE_BSPOSMOVERASIST_H
#define ACNLWA_ESCAPE_BSPOSMOVERASIST_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsPosMoverAsist : public ::UtlBase< ::Base> {
public:
    virtual ~BsPosMoverAsist();

    virtual void BsPosMoverAsist_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSPOSMOVERASIST_H
