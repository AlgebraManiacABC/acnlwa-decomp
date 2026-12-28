#pragma once

#include <nn/util/util_NonCopyable.h>
#include <nn/fs/fs_DirectoryBase.h>

namespace nn { namespace fs {

class Directory : private nn::util::ADLFireWall::NonCopyable<Directory>,
                  private detail::DirectoryBase
{
public:
    using detail::DirectoryBase::Unknown0;
    using detail::DirectoryBase::Unknown2;











































    Directory() {}

    virtual ~Directory();























































































    void Finalize() { Unknown1(); }
};

}} // namespace nn::fs
