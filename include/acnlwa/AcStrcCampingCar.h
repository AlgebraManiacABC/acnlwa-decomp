#ifndef ACNLWA_ACSTRCCAMPINGCAR_H
#define ACNLWA_ACSTRCCAMPINGCAR_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/AcStrc.h"

class AcStrcCampingCar : public ::UtlBase< ::AcStrc> {
public:
    virtual ~AcStrcCampingCar();
    virtual unsigned int Process_VF03();
    virtual unsigned int Process_VF06();
    virtual unsigned int Process_VF09();
    virtual unsigned int Process_VF12();
    virtual unsigned char DemoActor_VF18();
    virtual unsigned int DemoActor_VF20();
    virtual int * DemoActor_VF22();
    virtual unsigned int AcStrc_VF30();
    virtual unsigned int AcStrc_VF31();
    virtual void AcStrc_VF32();
    virtual unsigned int AcStrc_VF33();
    virtual unsigned int AcStrc_VF34();
    virtual unsigned int AcStrc_VF35();
    virtual void AcStrc_VF36();
    virtual void AcStrc_VF37();
    virtual void AcStrc_VF38();
    virtual void AcStrc_VF39();
    virtual void AcStrc_VF40();
    virtual void AcStrc_VF41();
    virtual void AcStrc_VF42();
    virtual void AcStrc_VF43();
    virtual void AcStrc_VF44();
    virtual void AcStrc_VF45();
    virtual void AcStrc_VF46();
    virtual void AcStrc_VF47();
    virtual void AcStrc_VF48();
    virtual void AcStrc_VF49();
    virtual void AcStrc_VF50();
    virtual void AcStrc_VF51();
    virtual void AcStrc_VF52();
    virtual void AcStrc_VF53();
    virtual unsigned int UtlBase_VF30();
    virtual unsigned int UtlBase_VF31();
    virtual void UtlBase_VF32();
    virtual unsigned int UtlBase_VF33();
    virtual unsigned int UtlBase_VF34();
    virtual unsigned int UtlBase_VF35();

    private:
    char unk_0x004[0x59c];
    int unk_0x5a0;
    char unk_0x5a4[0x5c];
    int unk_0x600;
};

#endif  // ACNLWA_ACSTRCCAMPINGCAR_H
