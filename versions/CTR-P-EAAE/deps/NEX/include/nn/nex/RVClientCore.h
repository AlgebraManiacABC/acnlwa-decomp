#ifndef NN_NEX_RVCLIENTCORE_H
#define NN_NEX_RVCLIENTCORE_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class RVClientCore : public ::nn::nex::RefCountedObject {
public:
    virtual ~RVClientCore();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_RVCLIENTCORE_H
