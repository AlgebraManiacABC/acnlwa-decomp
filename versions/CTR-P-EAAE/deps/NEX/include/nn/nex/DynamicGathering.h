#ifndef NN_NEX_DYNAMICGATHERING_H
#define NN_NEX_DYNAMICGATHERING_H

#include "nn/nex/_DDL_DynamicGathering.h"

namespace nn {
namespace nex {

class DynamicGathering : public ::nn::nex::_DDL_DynamicGathering {
public:
    virtual ~DynamicGathering();
    virtual void VF03();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_DYNAMICGATHERING_H
