#ifndef NN_NEX__DDL_TEXTMESSAGE_H
#define NN_NEX__DDL_TEXTMESSAGE_H

#include "nn/nex/UserMessage.h"

namespace nn {
namespace nex {

class _DDL_TextMessage : public ::nn::nex::UserMessage {
public:
    virtual ~_DDL_TextMessage();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX__DDL_TEXTMESSAGE_H
