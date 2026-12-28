#ifndef NN_NEX_SECURECONNECTIONSERVICEDDLDECLARATIONS_H
#define NN_NEX_SECURECONNECTIONSERVICEDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class SecureConnectionServiceDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~SecureConnectionServiceDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SECURECONNECTIONSERVICEDDLDECLARATIONS_H
