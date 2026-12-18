#ifndef ACNLWA_ACSTRCCOOLERBOX_H
#define ACNLWA_ACSTRCCOOLERBOX_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/AcStrc.h"
#include "acnlwa/ObjTalkRecept.h"

class AcStrcCoolerBox : public ::UtlBase< ::AcStrc>, public ::ObjTalkRecept {
public:
    virtual ~AcStrcCoolerBox();

    virtual void AcStrcCoolerBox_VF60();
    virtual void AcStrcCoolerBox_VF61();
};

#endif  // ACNLWA_ACSTRCCOOLERBOX_H
