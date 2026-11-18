#ifndef NN_NEX_ACCOUNTMANAGEMENTSERVICEDDLDECLARATIONS_H
#define NN_NEX_ACCOUNTMANAGEMENTSERVICEDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class AccountManagementServiceDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~AccountManagementServiceDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_ACCOUNTMANAGEMENTSERVICEDDLDECLARATIONS_H
