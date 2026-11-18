#ifndef NN_PIA_SESSION_RELAYROUTEMANAGEJOB_H
#define NN_PIA_SESSION_RELAYROUTEMANAGEJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace session {

class RelayRouteManageJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~RelayRouteManageJob();
    virtual void VF05();
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_SESSION_RELAYROUTEMANAGEJOB_H
