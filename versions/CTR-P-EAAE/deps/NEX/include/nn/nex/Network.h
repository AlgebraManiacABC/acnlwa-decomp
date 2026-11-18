#ifndef NN_NEX_NETWORK_H
#define NN_NEX_NETWORK_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class Network : public ::nn::nex::RefCountedObject {
public:
    virtual ~Network();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_NETWORK_H
