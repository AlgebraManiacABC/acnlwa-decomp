#ifndef NN_PIA_LOCAL_UDSHANDLE_H
#define NN_PIA_LOCAL_UDSHANDLE_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace local {

class UdsHandle : public ::nn::pia::common::RootObject {
public:
    virtual ~UdsHandle();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_UDSHANDLE_H
