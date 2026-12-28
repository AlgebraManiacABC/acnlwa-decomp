#ifndef NN_NEX_CORE_H
#define NN_NEX_CORE_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class Core : public ::nn::nex::RefCountedObject {
public:
    virtual ~Core();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_CORE_H
