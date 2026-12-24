#ifndef NN_PIA_TRANSPORT_THREADSTREAMMANAGER_H
#define NN_PIA_TRANSPORT_THREADSTREAMMANAGER_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace transport {

class ThreadStreamManager : public ::nn::pia::common::RootObject {
public:
    virtual void VF00();
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_TRANSPORT_THREADSTREAMMANAGER_H
