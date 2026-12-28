#ifndef NN_NEX_TRANSPORTBUFFERMULTITHREAD_H
#define NN_NEX_TRANSPORTBUFFERMULTITHREAD_H

#include "nn/nex/TransportBufferThreadInterface.h"

namespace nn {
namespace nex {

class TransportBufferMultiThread : public ::nn::nex::TransportBufferThreadInterface {
public:
    virtual ~TransportBufferMultiThread();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_TRANSPORTBUFFERMULTITHREAD_H
