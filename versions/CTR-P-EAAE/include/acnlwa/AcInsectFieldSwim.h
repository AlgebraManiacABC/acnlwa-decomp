#ifndef ACNLWA_ACINSECTFIELDSWIM_H
#define ACNLWA_ACINSECTFIELDSWIM_H

#include "acnlwa/AcInsectFieldBase.h"

class AcInsectFieldSwim : public ::AcInsectFieldBase {
public:
    virtual ~AcInsectFieldSwim();

private:
    char unk_0x1d0[0x10];
};

#endif  // ACNLWA_ACINSECTFIELDSWIM_H
