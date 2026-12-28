#ifndef NN_PIA_LOCAL_LOCALPARSESYSTEMMESSAGEJOB_H
#define NN_PIA_LOCAL_LOCALPARSESYSTEMMESSAGEJOB_H

#include "nn/pia/common/StepSequenceJob.h"

namespace nn {
namespace pia {
namespace local {

class LocalParseSystemMessageJob : public ::nn::pia::common::StepSequenceJob {
public:
    virtual ~LocalParseSystemMessageJob();
    virtual void VF05();
    virtual void VF06();
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_LOCAL_LOCALPARSESYSTEMMESSAGEJOB_H
