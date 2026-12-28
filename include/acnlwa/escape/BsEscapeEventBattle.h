#ifndef ACNLWA_ESCAPE_BSESCAPEEVENTBATTLE_H
#define ACNLWA_ESCAPE_BSESCAPEEVENTBATTLE_H

#include "acnlwa/escape/BsEscapeEventBase.h"

namespace escape {

class BsEscapeEventBattle : public ::escape::BsEscapeEventBase {
public:
    virtual ~BsEscapeEventBattle();

    virtual void BsEscapeEventBattle_VF39();
    virtual void BsEscapeEventBattle_VF40();
    virtual void BsEscapeEventBattle_VF41();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEEVENTBATTLE_H
