#ifndef ACNLWA_BSMINIGAME0MGR_H
#define ACNLWA_BSMINIGAME0MGR_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

class BsMiniGame0Mgr : public ::UtlBase< ::Base> {
public:
    class NfpTagWork {
    public:
    };

    virtual ~BsMiniGame0Mgr();

    virtual void BsMiniGame0Mgr_VF22();
    virtual void BsMiniGame0Mgr_VF23();
    virtual void BsMiniGame0Mgr_VF24();
};

#endif  // ACNLWA_BSMINIGAME0MGR_H
