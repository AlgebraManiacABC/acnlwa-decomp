#ifndef NN_NEX_PERIODICJOB_H
#define NN_NEX_PERIODICJOB_H

#include "nn/nex/Job.h"

namespace nn {
namespace nex {

class PeriodicJob : public ::nn::nex::Job {
public:
    virtual ~PeriodicJob();
    virtual void VF07();
    virtual void VF08();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_PERIODICJOB_H
