#ifndef ACNLWA_ACISFDWATERSTRIDER_H
#define ACNLWA_ACISFDWATERSTRIDER_H

#include "acnlwa/AcInsectFieldSwim.h"
#include "acnlwa/ResourceGetSklVis.h"
#include "acnlwa/ObjectState.h"

class AcIsFdWaterStrider : public ::AcInsectFieldSwim, public ::ResourceGetSklVis, public ::ObjectState< ::AcIsFdWaterStrider> {
public:
    virtual ~AcIsFdWaterStrider();

private:
    char unk_0x22c[0x14];
};

#endif  // ACNLWA_ACISFDWATERSTRIDER_H
