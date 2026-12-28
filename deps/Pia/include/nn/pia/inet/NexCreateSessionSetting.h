#ifndef NN_PIA_INET_NEXCREATESESSIONSETTING_H
#define NN_PIA_INET_NEXCREATESESSIONSETTING_H

#include "nn/pia/session/CreateSessionSetting.h"

namespace nn {
namespace pia {
namespace inet {

class NexCreateSessionSetting : public ::nn::pia::session::CreateSessionSetting {
public:
    virtual ~NexCreateSessionSetting();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXCREATESESSIONSETTING_H
