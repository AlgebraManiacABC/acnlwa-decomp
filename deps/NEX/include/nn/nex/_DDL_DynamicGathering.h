#ifndef NN_NEX__DDL_DYNAMICGATHERING_H
#define NN_NEX__DDL_DYNAMICGATHERING_H

#include "nn/nex/Gathering.h"

namespace nn {
namespace nex {

class _DDL_DynamicGathering : public ::nn::nex::Gathering {
public:
    virtual ~_DDL_DynamicGathering();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX__DDL_DYNAMICGATHERING_H
