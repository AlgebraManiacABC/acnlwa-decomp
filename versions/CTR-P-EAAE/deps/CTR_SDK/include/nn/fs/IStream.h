#ifndef NN_FS_ISTREAM_H
#define NN_FS_ISTREAM_H

#include "nn/fs/IInputStream.h"
#include "nn/fs/IOutputStream.h"

namespace nn {
namespace fs {

class IStream : public ::nn::fs::IInputStream, public ::nn::fs::IOutputStream {
public:
};

}  // namespace fs
}  // namespace nn

#endif  // NN_FS_ISTREAM_H
