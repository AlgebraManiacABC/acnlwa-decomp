#ifndef NN_NEX_ZLIBCOMPRESSION_H
#define NN_NEX_ZLIBCOMPRESSION_H

#include "nn/nex/CompressionAlgorithm.h"

namespace nn {
namespace nex {

class ZLibCompression : public ::nn::nex::CompressionAlgorithm {
public:
    virtual ~ZLibCompression();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_ZLIBCOMPRESSION_H
