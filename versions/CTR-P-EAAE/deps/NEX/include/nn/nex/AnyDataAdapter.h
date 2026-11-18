#ifndef NN_NEX_ANYDATAADAPTER_H
#define NN_NEX_ANYDATAADAPTER_H

#include "nn/nex/AnyObjectAdapter.h"
#include "nn/nex/Data.h"
#include "nn/nex/String.h"

namespace nn {
namespace nex {

class AnyDataAdapter : public ::nn::nex::AnyObjectAdapter< ::nn::nex::Data, ::nn::nex::String> {
public:
    virtual ~AnyDataAdapter();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_ANYDATAADAPTER_H
