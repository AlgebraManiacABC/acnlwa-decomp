#ifndef ACNLWA_ESC_BSESCMODELBASE_H
#define ACNLWA_ESC_BSESCMODELBASE_H

#include "acnlwa/UtlBase.h"
#include "acnlwa/Base.h"

namespace esc {

class BsEscModelBase : public ::UtlBase< ::Base> {
public:
    virtual ~BsEscModelBase();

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

}  // namespace esc

#endif  // ACNLWA_ESC_BSESCMODELBASE_H
