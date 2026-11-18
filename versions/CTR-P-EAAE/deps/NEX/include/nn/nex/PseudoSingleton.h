#ifndef NN_NEX_PSEUDOSINGLETON_H
#define NN_NEX_PSEUDOSINGLETON_H

#include "nn/nex/InstanceControl.h"

namespace nn {
namespace nex {

class PseudoSingleton : public ::nn::nex::InstanceControl {
public:
    virtual ~PseudoSingleton();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PSEUDOSINGLETON_H
