#ifndef NN_PIA_SESSION_MESHEVENTLISTENERFORSESSION_H
#define NN_PIA_SESSION_MESHEVENTLISTENERFORSESSION_H

#include "nn/pia/session/MeshEventListener.h"

namespace nn {
namespace pia {
namespace session {

class MeshEventListenerForSession : public ::nn::pia::session::MeshEventListener {
public:
    virtual void VF00();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_MESHEVENTLISTENERFORSESSION_H
