#ifndef NN_NEX_CUSTOMDATAHOLDER_H
#define NN_NEX_CUSTOMDATAHOLDER_H

#include "nn/nex/AnyObjectHolder.h"
#include "nn/nex/Data.h"
#include "nn/nex/String.h"

namespace nn {
namespace nex {

template <typename T0>
class CustomDataHolder : public ::nn::nex::AnyObjectHolder< ::nn::nex::Data, ::nn::nex::String> {
public:
    virtual ~CustomDataHolder();
};

template <typename T0>
CustomDataHolder<T0>::~CustomDataHolder() {}


}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_CUSTOMDATAHOLDER_H
