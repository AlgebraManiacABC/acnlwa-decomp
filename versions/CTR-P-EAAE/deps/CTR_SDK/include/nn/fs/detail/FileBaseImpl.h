#ifndef NN_FS_DETAIL_FILEBASEIMPL_H
#define NN_FS_DETAIL_FILEBASEIMPL_H

#include "nn/util/util_NonCopyable.h"

namespace nn {
namespace fs {
namespace detail {

class FileBaseImpl : private ::nn::util::ADLFireWall::NonCopyable< ::nn::fs::detail::FileBaseImpl> {
public:
};

}  // namespace detail
}  // namespace fs
}  // namespace nn

#endif  // NN_FS_DETAIL_FILEBASEIMPL_H
