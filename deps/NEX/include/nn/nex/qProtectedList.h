#ifndef NN_NEX_QPROTECTEDLIST_H
#define NN_NEX_QPROTECTEDLIST_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

template <typename T0>
class qProtectedList : public ::nn::nex::RootObject {
public:
    virtual ~qProtectedList();
};

template <typename T0>
qProtectedList<T0>::~qProtectedList() {}


}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_QPROTECTEDLIST_H
