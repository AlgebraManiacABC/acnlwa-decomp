#ifndef NN_PIA_TRANSPORT_TRANSPORT_H
#define NN_PIA_TRANSPORT_TRANSPORT_H

#include "nn/pia/common/RootObject.h"
#include "nn/pia/common/Job.h"

namespace nn {
namespace pia {
namespace transport {

class Transport : public ::nn::pia::common::RootObject {
public:
    class DispatchJob : public ::nn::pia::common::Job {
    public:
        virtual ~DispatchJob();
        virtual void VF03();
    };

    virtual void VF00();
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif  // NN_PIA_TRANSPORT_TRANSPORT_H
