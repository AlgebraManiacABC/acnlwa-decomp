#ifndef ACNLWA_ACISFDDRAGONFLY_H
#define ACNLWA_ACISFDDRAGONFLY_H

#include "acnlwa/AcInsectFieldStraight.h"
#include "acnlwa/ResourceGetSklVis.h"
#include "acnlwa/ObjectState.h"

class AcIsFdDragonfly : public ::AcInsectFieldStraight, public ::ResourceGetSklVis, public ::ObjectState< ::AcIsFdDragonfly> {
public:
    virtual ~AcIsFdDragonfly();

private:
    char unk_0x23c[0x4c];
};

#endif  // ACNLWA_ACISFDDRAGONFLY_H
