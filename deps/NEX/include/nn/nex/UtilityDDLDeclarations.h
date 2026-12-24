#ifndef NN_NEX_UTILITYDDLDECLARATIONS_H
#define NN_NEX_UTILITYDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class UtilityDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~UtilityDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_UTILITYDDLDECLARATIONS_H
