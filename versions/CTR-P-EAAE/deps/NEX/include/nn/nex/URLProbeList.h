#ifndef NN_NEX_URLPROBELIST_H
#define NN_NEX_URLPROBELIST_H

#include "nn/nex/qList.h"
#include "nn/nex/URLProbe.h"

namespace nn {
namespace nex {

class URLProbeList : public ::nn::nex::qList< ::nn::nex::URLProbe> {
public:
    virtual ~URLProbeList();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_URLPROBELIST_H
