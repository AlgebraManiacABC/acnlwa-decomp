#ifndef NN_NEX_JOBCTRLOGIN_H
#define NN_NEX_JOBCTRLOGIN_H

#include "nn/nex/JobLogin.h"

namespace nn {
namespace nex {

class JobCTRLogin : public ::nn::nex::JobLogin {
public:
    virtual ~JobCTRLogin();
    virtual void VF13();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBCTRLOGIN_H
