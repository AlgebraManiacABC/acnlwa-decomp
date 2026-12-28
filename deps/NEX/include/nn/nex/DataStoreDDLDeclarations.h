#ifndef NN_NEX_DATASTOREDDLDECLARATIONS_H
#define NN_NEX_DATASTOREDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class DataStoreDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~DataStoreDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_DATASTOREDDLDECLARATIONS_H
