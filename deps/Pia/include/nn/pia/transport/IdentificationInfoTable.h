#ifndef NN_PIA_TRANSPORT_IDENTIFICATIONINFOTABLE_H
#define NN_PIA_TRANSPORT_IDENTIFICATIONINFOTABLE_H

#include "nn/pia/common/RootObject.h"

namespace nn {
namespace pia {
namespace transport {

class IdentificationInfoTable : public ::nn::pia::common::RootObject {
public:
    virtual ~IdentificationInfoTable();
    virtual void VF02();
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_TRANSPORT_IDENTIFICATIONINFOTABLE_H
