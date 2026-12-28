#ifndef NN_PIA_LOCAL_LOCALLEAVEWITHHOSTMIGRATIONJOBNEW_H
#define NN_PIA_LOCAL_LOCALLEAVEWITHHOSTMIGRATIONJOBNEW_H

#include "nn/pia/session/LeaveWithHostMigrationJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalLeaveWithHostMigrationJobNew : public ::nn::pia::session::LeaveWithHostMigrationJob {
public:
    virtual ~LocalLeaveWithHostMigrationJobNew();
    virtual void VF05();
    virtual void VF06();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALLEAVEWITHHOSTMIGRATIONJOBNEW_H
