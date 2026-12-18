#ifndef ACNLWA_ACSTRCFIELDOBJ_H
#define ACNLWA_ACSTRCFIELDOBJ_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/AcStrc.h"

class AcStrcFieldObj : public ::UtlBase< ::AcStrc> {
public:
    virtual ~AcStrcFieldObj();

    virtual void AcStrcFieldObj_VF60();
    virtual void AcStrcFieldObj_VF61();
    virtual void AcStrcFieldObj_VF62();
    virtual void AcStrcFieldObj_VF63();
    virtual void AcStrcFieldObj_VF64();
};

#endif  // ACNLWA_ACSTRCFIELDOBJ_H
