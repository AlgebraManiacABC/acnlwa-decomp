#ifndef NN_OS_THREADPOOL_H
#define NN_OS_THREADPOOL_H

#include "nn/os/IWaitTaskInvoker.h"
#include "nn/util/util_NonCopyable.h"

namespace nn {
namespace os {

class ThreadPool : public ::nn::os::IWaitTaskInvoker, private ::nn::util::ADLFireWall::NonCopyable< ::nn::os::ThreadPool> {
public:
    virtual void VF00();
    virtual ~ThreadPool();
    virtual void VF03();
};

}  // namespace os
}  // namespace nn

#endif  // NN_OS_THREADPOOL_H
