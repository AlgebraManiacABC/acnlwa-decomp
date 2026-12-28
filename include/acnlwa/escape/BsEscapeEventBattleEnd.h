#ifndef ACNLWA_ESCAPE_BSESCAPEEVENTBATTLEEND_H
#define ACNLWA_ESCAPE_BSESCAPEEVENTBATTLEEND_H

#include "acnlwa/escape/BsEscapeEventBase.h"

namespace escape {

class BsEscapeEventBattleEnd : public ::escape::BsEscapeEventBase {
public:
    virtual ~BsEscapeEventBattleEnd();

    virtual void BsEscapeEventBattleEnd_VF39();
    virtual void BsEscapeEventBattleEnd_VF40();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEEVENTBATTLEEND_H
