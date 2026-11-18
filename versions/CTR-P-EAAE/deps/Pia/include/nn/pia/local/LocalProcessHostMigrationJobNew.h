#ifndef NN_PIA_LOCAL_LOCALPROCESSHOSTMIGRATIONJOBNEW_H
#define NN_PIA_LOCAL_LOCALPROCESSHOSTMIGRATIONJOBNEW_H

#include "nn/pia/session/ProcessHostMigrationJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalProcessHostMigrationJobNew : public ::nn::pia::session::ProcessHostMigrationJob {
public:
    virtual ~LocalProcessHostMigrationJobNew();
    virtual void VF05();
    virtual void VF09();
    virtual void VF11();
    virtual void VF13();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALPROCESSHOSTMIGRATIONJOBNEW_H
