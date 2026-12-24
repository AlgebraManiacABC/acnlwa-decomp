#ifndef NN_NEX_EVENTHANDLER_H
#define NN_NEX_EVENTHANDLER_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class EventHandler : public ::nn::nex::RootObject {
public:
    virtual ~EventHandler();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_EVENTHANDLER_H
