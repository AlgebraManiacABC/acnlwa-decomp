#ifndef NN_NEX_PACKET_H
#define NN_NEX_PACKET_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class Packet : public ::nn::nex::RefCountedObject {
public:
    virtual ~Packet();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PACKET_H
