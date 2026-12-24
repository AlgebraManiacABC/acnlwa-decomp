#ifndef NN_NEX__DDL_AUTHENTICATIONINFO_H
#define NN_NEX__DDL_AUTHENTICATIONINFO_H

#include "nn/nex/Data.h"

namespace nn {
namespace nex {

class _DDL_AuthenticationInfo : public ::nn::nex::Data {
public:
    virtual ~_DDL_AuthenticationInfo();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
    virtual void VF06();
    virtual void VF07();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX__DDL_AUTHENTICATIONINFO_H
