#ifndef ACNLWA_ACOBJECTBASE_H
#define ACNLWA_ACOBJECTBASE_H

#include "acnlwa/Actor.h"
#include "acnlwa/ObjectResource.h"
#include "item.h"

class AcObjectBase : public ::Actor, virtual public ::ObjectResource {
public:
    virtual ~AcObjectBase();
    virtual unsigned int Process_VF03();
    virtual unsigned int Process_VF06();
    virtual unsigned int Process_VF09();
    virtual int Process_VF11() { return this->Actor::Process_VF11() != 0; }
    virtual unsigned int Process_VF12();
    virtual Item_t VF17(int) = 0;
    virtual void VF18() = 0;
    virtual void VF19() {}
    virtual void VF20() {}
    virtual void VF21();
    virtual void VF22() = 0;
    virtual void VF23() = 0;
    virtual void VF24() {}
    virtual void VF25();
    virtual void VF26() = 0;
    virtual void VF27() {}
    virtual void VF28() = 0;
    virtual void VF29();
    virtual void VF30();
    virtual void VF31() {}
    virtual void VF32();
    virtual float VF33() { return 0.0f; }
    virtual int VF34() { return 1; }
};

#endif  // ACNLWA_ACOBJECTBASE_H
