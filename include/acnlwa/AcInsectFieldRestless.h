#ifndef ACNLWA_ACINSECTFIELDRESTLESS_H
#define ACNLWA_ACINSECTFIELDRESTLESS_H

#include "acnlwa/AcInsectFieldBase.h"

class AcInsectFieldRestless : public ::AcInsectFieldBase {
public:
    virtual ~AcInsectFieldRestless();
    virtual void VF50();
    virtual void VF56();

private:
	char unk_0x1d0[0xc];
};

#endif  // ACNLWA_ACINSECTFIELDRESTLESS_H
