#ifndef ACNLWA_ESCAPE_BSESCAPESCOREMANAGER_H
#define ACNLWA_ESCAPE_BSESCAPESCOREMANAGER_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace escape {

class BsEscapeScoreManager : public ::UtlBase< ::Base> {
public:
    virtual ~BsEscapeScoreManager();

    virtual void BsEscapeScoreManager_VF22();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPESCOREMANAGER_H
