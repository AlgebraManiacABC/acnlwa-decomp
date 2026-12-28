#ifndef NN_PIA_SESSION_JOINSESSIONSETTING_H
#define NN_PIA_SESSION_JOINSESSIONSETTING_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace session {

class JoinSessionSetting : public ::nn::pia::common::RootObject {
public:
    virtual ~JoinSessionSetting();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_JOINSESSIONSETTING_H
