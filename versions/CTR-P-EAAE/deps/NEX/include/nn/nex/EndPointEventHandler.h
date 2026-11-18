#ifndef NN_NEX_ENDPOINTEVENTHANDLER_H
#define NN_NEX_ENDPOINTEVENTHANDLER_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class EndPointEventHandler : public ::nn::nex::RefCountedObject {
public:
    virtual ~EndPointEventHandler();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_ENDPOINTEVENTHANDLER_H
