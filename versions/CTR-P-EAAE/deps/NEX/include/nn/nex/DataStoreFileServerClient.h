#ifndef NN_NEX_DATASTOREFILESERVERCLIENT_H
#define NN_NEX_DATASTOREFILESERVERCLIENT_H

#include "nn/nex/RootObject.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class DataStoreFileServerClient : public ::nn::nex::RootObject, public ::nn::nex::NonCopyable {
public:
    virtual ~DataStoreFileServerClient();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_DATASTOREFILESERVERCLIENT_H
