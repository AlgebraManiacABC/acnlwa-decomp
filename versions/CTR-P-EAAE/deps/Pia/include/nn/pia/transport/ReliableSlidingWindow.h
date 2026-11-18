#ifndef NN_PIA_TRANSPORT_RELIABLESLIDINGWINDOW_H
#define NN_PIA_TRANSPORT_RELIABLESLIDINGWINDOW_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace transport {

class ReliableSlidingWindow : public ::nn::pia::common::RootObject {
public:
    virtual ~ReliableSlidingWindow();
    virtual void VF02();
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_TRANSPORT_RELIABLESLIDINGWINDOW_H
