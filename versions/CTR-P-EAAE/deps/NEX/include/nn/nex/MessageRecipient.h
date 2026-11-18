#ifndef NN_NEX_MESSAGERECIPIENT_H
#define NN_NEX_MESSAGERECIPIENT_H

#include "nn/nex/_DDL_MessageRecipient.h"

namespace nn {
namespace nex {

class MessageRecipient : public ::nn::nex::_DDL_MessageRecipient {
public:
    virtual ~MessageRecipient();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_MESSAGERECIPIENT_H
