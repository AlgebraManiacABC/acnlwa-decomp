#ifndef NN_NEX_RESULTRANGE_H
#define NN_NEX_RESULTRANGE_H

#include "nn/nex/_DDL_ResultRange.h"

namespace nn {
namespace nex {

class ResultRange : public ::nn::nex::_DDL_ResultRange {
public:
    virtual ~ResultRange();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_RESULTRANGE_H
