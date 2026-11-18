#ifndef NN_NEX_JOBRETRIEVEGAMEAUTHTOKEN_H
#define NN_NEX_JOBRETRIEVEGAMEAUTHTOKEN_H

#include "nn/nex/StepSequenceJob.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class JobRetrieveGameAuthToken : public ::nn::nex::StepSequenceJob, public ::nn::nex::NonCopyable {
public:
    virtual ~JobRetrieveGameAuthToken();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_JOBRETRIEVEGAMEAUTHTOKEN_H
