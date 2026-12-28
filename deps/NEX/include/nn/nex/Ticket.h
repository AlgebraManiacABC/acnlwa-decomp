#ifndef NN_NEX_TICKET_H
#define NN_NEX_TICKET_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class Ticket : public ::nn::nex::RefCountedObject {
public:
    virtual ~Ticket();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_TICKET_H
