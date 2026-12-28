#ifndef NN_NEX_IOREQUESTCONTEXT_H
#define NN_NEX_IOREQUESTCONTEXT_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class IORequestContext : public ::nn::nex::RootObject {
public:
    virtual ~IORequestContext();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_IOREQUESTCONTEXT_H
