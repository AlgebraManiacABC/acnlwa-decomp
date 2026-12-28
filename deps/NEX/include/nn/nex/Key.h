#ifndef NN_NEX_KEY_H
#define NN_NEX_KEY_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class Key : public ::nn::nex::RefCountedObject {
public:
    virtual ~Key();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_KEY_H
