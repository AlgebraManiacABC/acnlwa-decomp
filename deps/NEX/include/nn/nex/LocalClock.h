#ifndef NN_NEX_LOCALCLOCK_H
#define NN_NEX_LOCALCLOCK_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class LocalClock : public ::nn::nex::RootObject {
public:
    virtual ~LocalClock();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_LOCALCLOCK_H
