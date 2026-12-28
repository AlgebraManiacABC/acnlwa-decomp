#ifndef NN_NEX_JOBDERIVEKEY_H
#define NN_NEX_JOBDERIVEKEY_H

#include "nn/nex/Job.h"

namespace nn {
namespace nex {

class JobDeriveKey : public ::nn::nex::Job {
public:
    virtual ~JobDeriveKey();
    virtual void VF03();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBDERIVEKEY_H
