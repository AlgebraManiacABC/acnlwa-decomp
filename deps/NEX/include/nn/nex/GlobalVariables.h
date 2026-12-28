#ifndef NN_NEX_GLOBALVARIABLES_H
#define NN_NEX_GLOBALVARIABLES_H

#include "nn/nex/RefCountedObject.h"

namespace nn {
namespace nex {

class GlobalVariables : public ::nn::nex::RefCountedObject {
public:
    virtual ~GlobalVariables();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_GLOBALVARIABLES_H
