#ifndef NN_PIA_LOCAL_LOCALSTREAMBASE_H
#define NN_PIA_LOCAL_LOCALSTREAMBASE_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace local {

class LocalStreamBase : public ::nn::pia::common::RootObject {
public:
    virtual ~LocalStreamBase();
    virtual void VF02();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALSTREAMBASE_H
