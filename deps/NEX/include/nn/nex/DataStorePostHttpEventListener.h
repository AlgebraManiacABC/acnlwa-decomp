#ifndef NN_NEX_DATASTOREPOSTHTTPEVENTLISTENER_H
#define NN_NEX_DATASTOREPOSTHTTPEVENTLISTENER_H

#include "nn/nex/HttpEventListener.h"
#include "nn/nex/NonCopyable.h"
#include "nn/nex/RootObject.h"

namespace nn {
namespace nex {

class DataStorePostHttpEventListener : public ::nn::nex::HttpEventListener, public ::nn::nex::NonCopyable, public ::nn::nex::RootObject {
public:
    virtual ~DataStorePostHttpEventListener();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual void VF05();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_DATASTOREPOSTHTTPEVENTLISTENER_H
