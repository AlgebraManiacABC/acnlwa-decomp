#ifndef NN_NEX_LOCKCHECKER_H
#define NN_NEX_LOCKCHECKER_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class LockChecker : public ::nn::nex::RootObject {
public:
    virtual ~LockChecker();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_LOCKCHECKER_H
