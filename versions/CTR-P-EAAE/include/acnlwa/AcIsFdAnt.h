#ifndef ACNLWA_ACISFDANT_H
#define ACNLWA_ACISFDANT_H

#include "acnlwa/AcInsectFieldBase.h"
#include "acnlwa/ResourceGetSklVisMat.h"
#include "acnlwa/ObjectState.h"

class AcIsFdAnt : public ::AcInsectFieldBase, public ::ResourceGetSklVisMat, public ::ObjectState< ::AcIsFdAnt> {
public:
    virtual ~AcIsFdAnt();

private:
    char unk_0x23c[0x14];
};

#endif  // ACNLWA_ACISFDANT_H
