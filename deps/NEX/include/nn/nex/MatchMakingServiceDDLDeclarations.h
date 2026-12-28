#ifndef NN_NEX_MATCHMAKINGSERVICEDDLDECLARATIONS_H
#define NN_NEX_MATCHMAKINGSERVICEDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class MatchMakingServiceDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~MatchMakingServiceDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MATCHMAKINGSERVICEDDLDECLARATIONS_H
