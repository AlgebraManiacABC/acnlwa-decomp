#ifndef NN_PIA_LOCAL_UDSMATCHMAKESESSION_H
#define NN_PIA_LOCAL_UDSMATCHMAKESESSION_H

#include "nn/pia/local/LocalMatchmakeSession.h"

namespace nn {
namespace pia {
namespace local {

class UdsMatchmakeSession : public ::nn::pia::local::LocalMatchmakeSession {
public:
    virtual ~UdsMatchmakeSession();
    virtual void VF06();
    virtual void VF07();
    virtual void VF09();
    virtual void VF42();
    virtual void VF43();
    virtual void VF44();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_UDSMATCHMAKESESSION_H
