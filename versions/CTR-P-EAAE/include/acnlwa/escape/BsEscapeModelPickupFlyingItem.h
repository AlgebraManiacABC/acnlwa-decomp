#ifndef ACNLWA_ESCAPE_BSESCAPEMODELPICKUPFLYINGITEM_H
#define ACNLWA_ESCAPE_BSESCAPEMODELPICKUPFLYINGITEM_H

#include "acnlwa/escape/BsEscapeModelPickup.h"

namespace escape {

class BsEscapeModelPickupFlyingItem : public ::escape::BsEscapeModelPickup {
public:
    virtual ~BsEscapeModelPickupFlyingItem();
    virtual int Process_VF02();
    virtual unsigned int Process_VF03();
    virtual void Process_VF04();
    virtual int Process_VF05();
    virtual unsigned int Process_VF06();
    virtual void Process_VF07();
    virtual bool Process_VF08();
    virtual unsigned int Process_VF09();
    virtual void Process_VF10();
    virtual int Process_VF11();
    virtual unsigned int Process_VF12();
    virtual void Process_VF13();
    virtual void Base_VF15();
    virtual unsigned int UtlBase_VF30();
    virtual unsigned int UtlBase_VF31();
    virtual void UtlBase_VF32();
    virtual unsigned int UtlBase_VF33();
    virtual unsigned int UtlBase_VF34();
    virtual unsigned int UtlBase_VF35();
    virtual int * BsEscModelBase_VF22();
    virtual unsigned int BsEscModelBase_VF23();
    virtual unsigned int BsEscModelBase_VF24();
    virtual unsigned int BsEscModelBase_VF25();
    virtual unsigned int BsEscModelBase_VF26();
    virtual bool BsEscModelBase_VF27();
    virtual unsigned int BsEscModelBase_VF28();
    virtual unsigned int BsEscModelBase_VF29();
    virtual unsigned int BsEscModelBase_VF30();
    virtual unsigned int BsEscModelBase_VF31();
    virtual void BsEscModelBase_VF32();
    virtual unsigned int BsEscModelBase_VF33();
    virtual unsigned int BsEscModelBase_VF34();
};

}  // namespace escape

#endif  // ACNLWA_ESCAPE_BSESCAPEMODELPICKUPFLYINGITEM_H
