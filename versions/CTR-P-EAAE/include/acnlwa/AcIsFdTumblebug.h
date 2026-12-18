#ifndef ACNLWA_ACISFDTUMBLEBUG_H
#define ACNLWA_ACISFDTUMBLEBUG_H

#include "acnlwa/AcInsectFieldBase.h"
#include "acnlwa/ResourceGetSklVis.h"
#include "acnlwa/ObjectState.h"

class AcIsFdTumblebug : public ::AcInsectFieldBase, public ::ResourceGetSklVis, public ::ObjectState< ::AcIsFdTumblebug> {
public:
    virtual ~AcIsFdTumblebug();

private:
    char unk_0x21c[0x60];
};

#endif  // ACNLWA_ACISFDTUMBLEBUG_H
