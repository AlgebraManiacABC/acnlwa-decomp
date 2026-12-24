#ifndef NN_HTTP_CONNECTION_H
#define NN_HTTP_CONNECTION_H

#include "nn/util/util_NonCopyable.h"

namespace nn {
namespace http {

class Connection : private ::nn::util::ADLFireWall::NonCopyable< ::nn::http::Connection> {
public:
    virtual ~Connection();
};

}  // namespace http
}  // namespace nn

#endif  // NN_HTTP_CONNECTION_H
