#ifndef NN_NEX_REFCOUNTEDOBJECT_H
#define NN_NEX_REFCOUNTEDOBJECT_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class RefCountedObject : public ::nn::nex::RootObject {
public:
    virtual ~RefCountedObject();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_REFCOUNTEDOBJECT_H
