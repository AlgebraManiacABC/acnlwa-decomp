#ifndef NN_PIA_TRANSPORT_TRANSPORTTHREADSTREAM_H
#define NN_PIA_TRANSPORT_TRANSPORTTHREADSTREAM_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace transport {

class TransportThreadStream : public ::nn::pia::common::RootObject {
public:
    virtual ~TransportThreadStream();
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_TRANSPORT_TRANSPORTTHREADSTREAM_H
