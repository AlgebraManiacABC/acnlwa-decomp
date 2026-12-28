#ifndef NN_NEX_RENDEZVOUSLOGINOPERATION_H
#define NN_NEX_RENDEZVOUSLOGINOPERATION_H

#include "nn/nex/RendezVousOperation.h"

namespace nn {
namespace nex {

class RendezVousLoginOperation : public ::nn::nex::RendezVousOperation {
public:
    virtual ~RendezVousLoginOperation();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_RENDEZVOUSLOGINOPERATION_H
