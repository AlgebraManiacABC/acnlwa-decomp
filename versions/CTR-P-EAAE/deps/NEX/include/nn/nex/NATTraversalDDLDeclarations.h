#ifndef NN_NEX_NATTRAVERSALDDLDECLARATIONS_H
#define NN_NEX_NATTRAVERSALDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class NATTraversalDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~NATTraversalDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NATTRAVERSALDDLDECLARATIONS_H
