#ifndef NN_NEX_PROTOCOLFOUNDATIONDDLDECLARATIONS_H
#define NN_NEX_PROTOCOLFOUNDATIONDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class ProtocolFoundationDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~ProtocolFoundationDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PROTOCOLFOUNDATIONDDLDECLARATIONS_H
