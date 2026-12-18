#ifndef ACNLWA_ACFISHCOMMON_H
#define ACNLWA_ACFISHCOMMON_H

#include "acnlwa/AcObjectBase.h"

class AcFishCommon : public ::AcObjectBase {
public:
    virtual ~AcFishCommon();

private:
    char unk_0x04[0xcc];
};

#endif  // ACNLWA_ACFISHCOMMON_H
