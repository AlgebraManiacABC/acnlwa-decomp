#ifndef NN_NEX_WORKERTHREADS_H
#define NN_NEX_WORKERTHREADS_H

#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class WorkerThreads : public ::nn::nex::RootObject {
public:
    virtual void VF00();
    virtual void VF01();
    virtual void VF02();
    virtual ~WorkerThreads();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_WORKERTHREADS_H
