#ifndef NN_NEX_STLEXTDDLDECLARATIONS_H
#define NN_NEX_STLEXTDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class STLExtDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~STLExtDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_STLEXTDDLDECLARATIONS_H
