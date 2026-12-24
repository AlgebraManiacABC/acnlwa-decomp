#ifndef ACNLWA_ACSTRC_H
#define ACNLWA_ACSTRC_H

#include "acnlwa/DemoActor.h"
#include "acnlwa/script/ITalkRecept.h"

class AcStrc : public ::DemoActor {
public:
    class Recept : public ::script::ITalkRecept {
    public:
        virtual ~Recept();
    };

    virtual ~AcStrc();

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
};

#endif  // ACNLWA_ACSTRC_H
