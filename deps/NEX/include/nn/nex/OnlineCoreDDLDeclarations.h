#ifndef NN_NEX_ONLINECOREDDLDECLARATIONS_H
#define NN_NEX_ONLINECOREDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class OnlineCoreDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~OnlineCoreDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_ONLINECOREDDLDECLARATIONS_H
