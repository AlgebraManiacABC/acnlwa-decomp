#ifndef NN_NEX_CREDENTIALS_H
#define NN_NEX_CREDENTIALS_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class Credentials : public ::nn::nex::RefCountedObject {
public:
    virtual ~Credentials();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_CREDENTIALS_H
