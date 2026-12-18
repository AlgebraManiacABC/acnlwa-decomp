#ifndef ACNLWA_ACISFDCICADA_H
#define ACNLWA_ACISFDCICADA_H

#include "acnlwa/AcInsectFieldBase.h"
#include "acnlwa/ResourceGetSklVis.h"
#include "acnlwa/ObjectState.h"

class AcIsFdCicada : public ::AcInsectFieldBase, public ::ResourceGetSklVis, public ::ObjectState< ::AcIsFdCicada> {
public:
    virtual ~AcIsFdCicada();

private:
    char unk_0x21c[0x14];
};

#endif  // ACNLWA_ACISFDCICADA_H
