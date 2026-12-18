#ifndef ACNLWA_ESCAPE_BSESCAPEEVENTDAYSTART_H
#define ACNLWA_ESCAPE_BSESCAPEEVENTDAYSTART_H

#include "acnlwa/escape/BsEscapeEventBase.h"

namespace escape {

class BsEscapeEventDayStart : public ::escape::BsEscapeEventBase {
public:
    virtual ~BsEscapeEventDayStart();

    virtual void BsEscapeEventDayStart_VF39();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEEVENTDAYSTART_H
