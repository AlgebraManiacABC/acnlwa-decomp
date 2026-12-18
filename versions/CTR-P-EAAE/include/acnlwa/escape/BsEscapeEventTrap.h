#ifndef ACNLWA_ESCAPE_BSESCAPEEVENTTRAP_H
#define ACNLWA_ESCAPE_BSESCAPEEVENTTRAP_H

#include "acnlwa/escape/BsEscapeEventBase.h"

namespace escape {

class BsEscapeEventTrap : public ::escape::BsEscapeEventBase {
public:
    virtual ~BsEscapeEventTrap();

    virtual void BsEscapeEventTrap_VF39();
    virtual void BsEscapeEventTrap_VF40();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEEVENTTRAP_H
