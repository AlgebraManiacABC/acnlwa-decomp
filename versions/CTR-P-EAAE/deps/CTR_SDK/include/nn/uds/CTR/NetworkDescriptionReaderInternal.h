#ifndef NN_UDS_CTR_NETWORKDESCRIPTIONREADERINTERNAL_H
#define NN_UDS_CTR_NETWORKDESCRIPTIONREADERINTERNAL_H

#include "nn/nwm/BeaconDescriptionReader.h"

namespace nn {
namespace uds {
namespace CTR {

class NetworkDescriptionReaderInternal : public ::nn::nwm::BeaconDescriptionReader {
public:
    virtual ~NetworkDescriptionReaderInternal();
};

}  // namespace CTR
}  // namespace uds
}  // namespace nn

#endif  // NN_UDS_CTR_NETWORKDESCRIPTIONREADERINTERNAL_H
