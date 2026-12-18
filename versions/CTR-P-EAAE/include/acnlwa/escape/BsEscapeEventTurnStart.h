#ifndef ACNLWA_ESCAPE_BSESCAPEEVENTTURNSTART_H
#define ACNLWA_ESCAPE_BSESCAPEEVENTTURNSTART_H

#include "acnlwa/escape/BsEscapeEventBase.h"

namespace escape {

class BsEscapeEventTurnStart : public ::escape::BsEscapeEventBase {
public:
    virtual ~BsEscapeEventTurnStart();

    virtual void BsEscapeEventTurnStart_VF39();
    virtual void BsEscapeEventTurnStart_VF40();
    virtual void BsEscapeEventTurnStart_VF41();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEEVENTTURNSTART_H
