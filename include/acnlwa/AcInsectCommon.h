#ifndef ACNLWA_ACINSECTCOMMON_H
#define ACNLWA_ACINSECTCOMMON_H

#include "acnlwa/AcObjectBase.h"
#include "types.h"
#include "item.h"

class AcInsectCommon : public ::AcObjectBase {
public:
    virtual ~AcInsectCommon();
    virtual bool Process_VF08();
    virtual int Process_VF11();
    virtual Item_t VF17(int);
    virtual void VF18() = 0;
    virtual void VF19();
    virtual void VF20();
    virtual void VF22();
    virtual void VF23();
    virtual void VF26() = 0;
    virtual void VF28() = 0;
    virtual float VF33();
    virtual void VF35() = 0;
    virtual void VF36();
    virtual void VF37();
    virtual void VF38() = 0;
    virtual void VF39() = 0;

private:
	char unk_0x04[0xc0];
	unsigned short unk_0xc4;
	unsigned short unk_0xc6;
	char unk_0xc8;
	char unk_0xc9;
	char unk_0xca[2];
	char unk_0xcc[0xc0];
};

#endif  // ACNLWA_ACINSECTCOMMON_H
