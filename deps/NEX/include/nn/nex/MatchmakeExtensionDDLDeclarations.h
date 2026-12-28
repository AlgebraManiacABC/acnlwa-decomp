#ifndef NN_NEX_MATCHMAKEEXTENSIONDDLDECLARATIONS_H
#define NN_NEX_MATCHMAKEEXTENSIONDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class MatchmakeExtensionDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~MatchmakeExtensionDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MATCHMAKEEXTENSIONDDLDECLARATIONS_H
