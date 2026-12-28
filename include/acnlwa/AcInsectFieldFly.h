#ifndef ACNLWA_ACINSECTFIELDFLY_H
#define ACNLWA_ACINSECTFIELDFLY_H

#include "acnlwa/AcInsectFieldBase.h"

class AcInsectFieldFly : public ::AcInsectFieldBase {
public:
    virtual ~AcInsectFieldFly();
    virtual void VF25();
	
private:
	char unk_0x1d0[0x4];
};

#endif  // ACNLWA_ACINSECTFIELDFLY_H
