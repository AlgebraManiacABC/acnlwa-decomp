#ifndef NN_NEX_BINARYMESSAGE_H
#define NN_NEX_BINARYMESSAGE_H

#include "nn/nex/_DDL_BinaryMessage.h"

namespace nn {
namespace nex {

class BinaryMessage : public ::nn::nex::_DDL_BinaryMessage {
public:
    virtual ~BinaryMessage();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_BINARYMESSAGE_H
