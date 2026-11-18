#ifndef NN_PIA_LOCAL_LOCALUPDATESESSIONMESSAGE_H
#define NN_PIA_LOCAL_LOCALUPDATESESSIONMESSAGE_H

#include "nn/pia/local/LocalMessage.h"

namespace nn {
namespace pia {
namespace local {

class LocalUpdateSessionMessage : public ::nn::pia::local::LocalMessage {
public:
    virtual ~LocalUpdateSessionMessage();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALUPDATESESSIONMESSAGE_H
