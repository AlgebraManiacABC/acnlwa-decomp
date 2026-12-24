#ifndef NN_NEX_STREAM_H
#define NN_NEX_STREAM_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class Stream : public ::nn::nex::RootObject {
public:
    virtual ~Stream();
    virtual void VF02() = 0;
    virtual void VF03() = 0;
    virtual void VF04();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_STREAM_H
