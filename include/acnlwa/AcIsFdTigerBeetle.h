#ifndef ACNLWA_ACISFDTIGERBEETLE_H
#define ACNLWA_ACISFDTIGERBEETLE_H

#include "acnlwa/AcInsectFieldRestless.h"
#include "acnlwa/ResourceGetSklVis.h"
#include "acnlwa/ObjectState.h"

class AcIsFdTigerBeetle : public ::AcInsectFieldRestless, public ::ResourceGetSklVis, public ::ObjectState< ::AcIsFdTigerBeetle> {
public:
    virtual ~AcIsFdTigerBeetle();

private:
    char unk_0x228[0x38];
};

#endif  // ACNLWA_ACISFDTIGERBEETLE_H
