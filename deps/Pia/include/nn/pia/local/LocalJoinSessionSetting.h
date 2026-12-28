#ifndef NN_PIA_LOCAL_LOCALJOINSESSIONSETTING_H
#define NN_PIA_LOCAL_LOCALJOINSESSIONSETTING_H

#include "nn/pia/session/JoinSessionSetting.h"

namespace nn {
namespace pia {
namespace local {

class LocalJoinSessionSetting : public ::nn::pia::session::JoinSessionSetting {
public:
    virtual ~LocalJoinSessionSetting();
    virtual void VF05() = 0;
    virtual void VF06() = 0;
    virtual void VF07();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALJOINSESSIONSETTING_H
