#ifndef NN_NEX_QBUFFER_H
#define NN_NEX_QBUFFER_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class qBuffer : public ::nn::nex::RefCountedObject {
public:
    virtual ~qBuffer();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_QBUFFER_H
