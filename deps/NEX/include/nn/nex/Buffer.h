#ifndef NN_NEX_BUFFER_H
#define NN_NEX_BUFFER_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class Buffer : public ::nn::nex::RefCountedObject {
public:
    virtual ~Buffer();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_BUFFER_H
