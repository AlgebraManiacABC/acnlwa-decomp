#ifndef NN_PIA_LOCAL_LOCALMATCHUPDATEAPPLICATIONDATAJOB_H
#define NN_PIA_LOCAL_LOCALMATCHUPDATEAPPLICATIONDATAJOB_H

#include "nn/pia/session/UpdateApplicationDataJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalMatchUpdateApplicationDataJob : public ::nn::pia::session::UpdateApplicationDataJob {
public:
    virtual ~LocalMatchUpdateApplicationDataJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALMATCHUPDATEAPPLICATIONDATAJOB_H
