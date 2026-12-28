#ifndef NN_NEX_SECURITYCONTEXT_H
#define NN_NEX_SECURITYCONTEXT_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class SecurityContext : public ::nn::nex::RootObject {
public:
    virtual ~SecurityContext();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SECURITYCONTEXT_H
