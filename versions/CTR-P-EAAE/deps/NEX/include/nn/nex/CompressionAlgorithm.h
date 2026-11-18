#ifndef NN_NEX_COMPRESSIONALGORITHM_H
#define NN_NEX_COMPRESSIONALGORITHM_H

#include "nn/nex/PluginObject.h"

namespace nn {
namespace nex {

class CompressionAlgorithm : public ::nn::nex::PluginObject {
public:
    virtual ~CompressionAlgorithm();
    virtual void VF02() = 0;
    virtual void VF03() = 0;
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_COMPRESSIONALGORITHM_H
