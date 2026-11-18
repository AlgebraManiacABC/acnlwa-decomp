#ifndef NN_NEX_STREAMMANAGER_H
#define NN_NEX_STREAMMANAGER_H

#include "nn/nex/EndPointEventHandler.h"

namespace nn {
namespace nex {

class StreamManager : public ::nn::nex::EndPointEventHandler {
public:
    virtual ~StreamManager();
    virtual void VF02() = 0;
    virtual void VF03() = 0;
    virtual void VF04() = 0;
    virtual void VF05();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_STREAMMANAGER_H
