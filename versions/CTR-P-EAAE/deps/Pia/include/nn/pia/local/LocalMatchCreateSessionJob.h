#ifndef NN_PIA_LOCAL_LOCALMATCHCREATESESSIONJOB_H
#define NN_PIA_LOCAL_LOCALMATCHCREATESESSIONJOB_H

#include "nn/pia/session/CreateSessionJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalMatchCreateSessionJob : public ::nn::pia::session::CreateSessionJob {
public:
    virtual ~LocalMatchCreateSessionJob();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
    virtual void VF08();
    virtual void VF09();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALMATCHCREATESESSIONJOB_H
