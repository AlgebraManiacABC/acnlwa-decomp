#ifndef ACNLWA_ACINSECTFIELDSTRAIGHT_H
#define ACNLWA_ACINSECTFIELDSTRAIGHT_H

#include "acnlwa/AcInsectFieldBase.h"

class AcInsectFieldStraight : public ::AcInsectFieldBase {
public:
    virtual ~AcInsectFieldStraight();
    virtual void VF56();

private:
	char unk_0x1d0[0x20];
};

#endif  // ACNLWA_ACINSECTFIELDSTRAIGHT_H
