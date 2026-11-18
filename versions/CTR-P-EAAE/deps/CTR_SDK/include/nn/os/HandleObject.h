#ifndef NN_OS_HANDLEOBJECT_H
#define NN_OS_HANDLEOBJECT_H

#include "nn/util/util_NonCopyable.h"

namespace nn {
namespace os {

class HandleObject : private ::nn::util::ADLFireWall::NonCopyable< ::nn::os::HandleObject> {
public:
};

}  // namespace os
}  // namespace nn

#endif  // NN_OS_HANDLEOBJECT_H
