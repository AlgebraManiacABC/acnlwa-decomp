#ifndef NN_NEX_DATASTOREPROTOCOLCLIENT_H
#define NN_NEX_DATASTOREPROTOCOLCLIENT_H

#include "nn/nex/ClientProtocol.h"

namespace nn {
namespace nex {

class DataStoreProtocolClient : public ::nn::nex::ClientProtocol {
public:
    virtual ~DataStoreProtocolClient();
    virtual void VF20();
    virtual void VF21();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_DATASTOREPROTOCOLCLIENT_H
