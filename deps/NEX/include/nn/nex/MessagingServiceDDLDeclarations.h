#ifndef NN_NEX_MESSAGINGSERVICEDDLDECLARATIONS_H
#define NN_NEX_MESSAGINGSERVICEDDLDECLARATIONS_H

#include "nn/nex/DDLDeclarations.h"

namespace nn {
namespace nex {

class MessagingServiceDDLDeclarations : public ::nn::nex::DDLDeclarations {
public:
    virtual ~MessagingServiceDDLDeclarations();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MESSAGINGSERVICEDDLDECLARATIONS_H
