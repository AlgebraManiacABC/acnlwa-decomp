#ifndef NN_NEX_SECURITYCONTEXTMANAGER_H
#define NN_NEX_SECURITYCONTEXTMANAGER_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class SecurityContextManager : public ::nn::nex::RootObject {
public:
    virtual ~SecurityContextManager();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SECURITYCONTEXTMANAGER_H
