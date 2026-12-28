#ifndef ACNLWA_ACISFDMOTH_H
#define ACNLWA_ACISFDMOTH_H

#include "acnlwa/AcInsectFieldFly.h"
#include "acnlwa/ResourceGetSklVis.h"
#include "acnlwa/ObjectState.h"

class AcIsFdMoth : public ::AcInsectFieldFly, public ::ResourceGetSklVis, public ::ObjectState< ::AcIsFdMoth> {
public:
    virtual ~AcIsFdMoth();

private:
    char unk_0x220[0x48];
};

#endif  // ACNLWA_ACISFDMOTH_H
