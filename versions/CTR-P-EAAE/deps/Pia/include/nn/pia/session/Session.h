#ifndef NN_PIA_SESSION_SESSION_H
#define NN_PIA_SESSION_SESSION_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace session {

class Session : public ::nn::pia::common::RootObject {
public:
    virtual void VF00();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_SESSION_H
