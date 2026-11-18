#ifndef NN_PIA_SESSION_MESH_H
#define NN_PIA_SESSION_MESH_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace session {

class Mesh : public ::nn::pia::common::RootObject {
public:
    virtual void VF00();
    virtual ~Mesh();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_MESH_H
