#ifndef ACNLWA_ACISFDFIREFLY_H
#define ACNLWA_ACISFDFIREFLY_H

#include "acnlwa/AcInsectFieldFly.h"
#include "acnlwa/ResourceNone.h"
#include "acnlwa/ObjectState.h"

class AcIsFdFirefly : public ::AcInsectFieldFly, public ::ResourceNone, public ::ObjectState< ::AcIsFdFirefly> {
public:
    virtual ~AcIsFdFirefly();

private:
    char unk_0x208[0x3c];
};

#endif  // ACNLWA_ACISFDFIREFLY_H
