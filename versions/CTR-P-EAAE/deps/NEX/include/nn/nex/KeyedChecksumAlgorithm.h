#ifndef NN_NEX_KEYEDCHECKSUMALGORITHM_H
#define NN_NEX_KEYEDCHECKSUMALGORITHM_H

#include "nn/nex/ChecksumAlgorithm.h"

namespace nn {
namespace nex {

class KeyedChecksumAlgorithm : public ::nn::nex::ChecksumAlgorithm {
public:
    virtual ~KeyedChecksumAlgorithm();
    virtual void VF02() = 0;
    virtual void VF03() = 0;
    virtual void VF04();
    virtual void VF05();
    virtual void VF06() = 0;
    virtual void VF07() = 0;
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_KEYEDCHECKSUMALGORITHM_H
