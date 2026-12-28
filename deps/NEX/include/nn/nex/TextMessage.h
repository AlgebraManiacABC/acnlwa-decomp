#ifndef NN_NEX_TEXTMESSAGE_H
#define NN_NEX_TEXTMESSAGE_H

#include "nn/nex/_DDL_TextMessage.h"

namespace nn {
namespace nex {

class TextMessage : public ::nn::nex::_DDL_TextMessage {
public:
    virtual ~TextMessage();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_TEXTMESSAGE_H
