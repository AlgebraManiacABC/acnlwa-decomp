#ifndef NN_NEX_HEALTHSERVICEDDLDECLARATIONS_H
#define NN_NEX_HEALTHSERVICEDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class HealthServiceDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~HealthServiceDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_HEALTHSERVICEDDLDECLARATIONS_H
