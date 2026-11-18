#ifndef NN_NEX_TRACELOG_H
#define NN_NEX_TRACELOG_H

#include "nn/nex/Log.h"

namespace nn {
namespace nex {

class TraceLog : public ::nn::nex::Log {
public:
    virtual ~TraceLog();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_TRACELOG_H
