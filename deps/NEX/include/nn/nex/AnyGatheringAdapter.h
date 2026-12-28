#ifndef NN_NEX_ANYGATHERINGADAPTER_H
#define NN_NEX_ANYGATHERINGADAPTER_H

#include "nn/nex/AnyObjectAdapter.h"
#include "nn/nex/Gathering.h"
#include "nn/nex/String.h"

namespace nn {
namespace nex {

class AnyGatheringAdapter : public ::nn::nex::AnyObjectAdapter< ::nn::nex::Gathering, ::nn::nex::String> {
public:
    virtual ~AnyGatheringAdapter();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_ANYGATHERINGADAPTER_H
