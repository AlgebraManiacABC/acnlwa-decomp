#ifndef NN_NEX_NATTRAVERSALREPORTINTERNALPROTOCOLCLIENT_H
#define NN_NEX_NATTRAVERSALREPORTINTERNALPROTOCOLCLIENT_H

#include "nn/nex/ClientProtocol.h"

namespace nn {
namespace nex {

class NATTraversalReportInternalProtocolClient : public ::nn::nex::ClientProtocol {
public:
    virtual ~NATTraversalReportInternalProtocolClient();
    virtual void VF20();
    virtual void VF21();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NATTRAVERSALREPORTINTERNALPROTOCOLCLIENT_H
