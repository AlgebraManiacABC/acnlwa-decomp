#ifndef NN_PIA_INET_NEXDISCONNECTSTATIONJOB_H
#define NN_PIA_INET_NEXDISCONNECTSTATIONJOB_H

#include "nn/pia/transport/DisconnectStationJob.h"

namespace nn {
namespace pia {
namespace inet {

class NexDisconnectStationJob : public ::nn::pia::transport::DisconnectStationJob {
public:
    virtual ~NexDisconnectStationJob();
    virtual void VF05();
    virtual void VF06();
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_INET_NEXDISCONNECTSTATIONJOB_H
