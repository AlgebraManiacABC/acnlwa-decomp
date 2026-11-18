#ifndef NN_NEX_PACER_H
#define NN_NEX_PACER_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class Pacer : public ::nn::nex::RootObject {
public:
    virtual ~Pacer();
    virtual void VF02();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PACER_H
