#ifndef NN_NEX_NINTENDOAUTHENTICATIONDDLDECLARATIONS_H
#define NN_NEX_NINTENDOAUTHENTICATIONDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class NintendoAuthenticationDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~NintendoAuthenticationDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NINTENDOAUTHENTICATIONDDLDECLARATIONS_H
