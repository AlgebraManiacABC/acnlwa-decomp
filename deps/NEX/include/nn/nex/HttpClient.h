#ifndef NN_NEX_HTTPCLIENT_H
#define NN_NEX_HTTPCLIENT_H

#include "nn/nex/RootObject.h"
#include "nn/nex/NonCopyable.h"

namespace nn {
namespace nex {

class HttpClient : public ::nn::nex::RootObject, public ::nn::nex::NonCopyable {
public:
    virtual ~HttpClient();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_HTTPCLIENT_H
