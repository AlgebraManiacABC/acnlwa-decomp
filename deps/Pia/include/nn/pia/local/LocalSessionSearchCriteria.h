#ifndef NN_PIA_LOCAL_LOCALSESSIONSEARCHCRITERIA_H
#define NN_PIA_LOCAL_LOCALSESSIONSEARCHCRITERIA_H

#include "nn/pia/session/SessionSearchCriteria.h"

namespace nn {
namespace pia {
namespace local {

class LocalSessionSearchCriteria : public ::nn::pia::session::SessionSearchCriteria {
public:
    virtual ~LocalSessionSearchCriteria();
    virtual void VF02();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALSESSIONSEARCHCRITERIA_H
