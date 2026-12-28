#ifndef NN_PIA_INET_MISSINGSTATIONHANDLER_H
#define NN_PIA_INET_MISSINGSTATIONHANDLER_H

#include "nn/pia/transport/MissingStationHandler.h"

namespace nn {
namespace pia {
namespace inet {

class MissingStationHandler : public ::nn::pia::transport::MissingStationHandler {
public:
    virtual ~MissingStationHandler();
    virtual void VF02();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_MISSINGSTATIONHANDLER_H
