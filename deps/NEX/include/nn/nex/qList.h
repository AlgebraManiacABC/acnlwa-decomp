#ifndef NN_NEX_QLIST_H
#define NN_NEX_QLIST_H

#include <list>

#include "nn/nex/MemAllocator.h"
#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

template <typename T0>
class qList : public ::std::list<T0, ::nn::nex::MemAllocator<T0> >, public ::nn::nex::RootObject {
public:
};
}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_QLIST_H
