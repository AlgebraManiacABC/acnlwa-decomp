#ifndef NN_NEX_STEPSEQUENCEJOB_H
#define NN_NEX_STEPSEQUENCEJOB_H

#include "nn/nex/Job.h"
#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class StepSequenceJob : public ::nn::nex::Job {
public:
    class Step : public ::nn::nex::RootObject {
    public:
        virtual ~Step();
    };

    virtual ~StepSequenceJob();
    virtual void VF03();
    virtual void VF05();
    virtual void VF06();
    virtual void VF12();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_STEPSEQUENCEJOB_H
