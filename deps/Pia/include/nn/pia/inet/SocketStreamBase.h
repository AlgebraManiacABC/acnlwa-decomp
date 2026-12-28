#ifndef NN_PIA_INET_SOCKETSTREAMBASE_H
#define NN_PIA_INET_SOCKETSTREAMBASE_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace inet {

class SocketStreamBase : public ::nn::pia::common::RootObject {
public:
    virtual ~SocketStreamBase();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_SOCKETSTREAMBASE_H
