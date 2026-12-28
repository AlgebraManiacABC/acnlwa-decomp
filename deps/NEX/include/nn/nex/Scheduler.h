#ifndef NN_NEX_SCHEDULER_H
#define NN_NEX_SCHEDULER_H

#include "nn/nex/RootObject.h"
#include "nn/nex/WorkerThreads.h"

namespace nn {
namespace nex {

class Scheduler : public ::nn::nex::RootObject {
public:
    class SchedulerWorkerThread : public ::nn::nex::WorkerThreads {
    public:
        virtual void VF00();
        virtual void VF01();
        virtual void VF02();
        virtual ~SchedulerWorkerThread();
    };

    virtual ~Scheduler();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_SCHEDULER_H
