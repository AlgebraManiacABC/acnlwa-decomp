#ifndef NN_PIA_LOCAL_UDSAROUNDNETWORKSEARCHBACKGROUNDJOB_H
#define NN_PIA_LOCAL_UDSAROUNDNETWORKSEARCHBACKGROUNDJOB_H

#include "nn/pia/local/LocalAroundNetworkSearchBackgroundJob.h"

namespace nn {
namespace pia {
namespace local {

class UdsAroundNetworkSearchBackgroundJob : public ::nn::pia::local::LocalAroundNetworkSearchBackgroundJob {
public:
    virtual ~UdsAroundNetworkSearchBackgroundJob();
    virtual void VF05();
    virtual void VF06();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_UDSAROUNDNETWORKSEARCHBACKGROUNDJOB_H
