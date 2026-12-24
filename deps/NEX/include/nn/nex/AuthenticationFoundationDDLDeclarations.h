#ifndef NN_NEX_AUTHENTICATIONFOUNDATIONDDLDECLARATIONS_H
#define NN_NEX_AUTHENTICATIONFOUNDATIONDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class AuthenticationFoundationDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~AuthenticationFoundationDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_AUTHENTICATIONFOUNDATIONDDLDECLARATIONS_H
