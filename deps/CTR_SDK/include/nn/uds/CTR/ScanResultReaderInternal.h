#ifndef NN_UDS_CTR_SCANRESULTREADERINTERNAL_H
#define NN_UDS_CTR_SCANRESULTREADERINTERNAL_H

#include "nn/nwm/ScanResultReaderBase.h"

namespace nn {
namespace uds {
namespace CTR {

class ScanResultReaderInternal : public ::nn::nwm::ScanResultReaderBase {
public:
    virtual ~ScanResultReaderInternal();
};

}  // namespace CTR
}  // namespace uds
}  // namespace nn

#endif  // NN_UDS_CTR_SCANRESULTREADERINTERNAL_H
