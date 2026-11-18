#pragma once

#include <nn/types.h>
#include <nn/Result.h>
#include <nn/fs/fs_Parameters.h>

namespace nn { namespace fs { namespace CTR { namespace MPCore { namespace detail {

class UserFileSystem
{
public:
    static Result   TryOpenDirectory(void**, const wchar_t*);
    static Result   TryReadDirectory(s32*, void*, DirectoryEntry*, s32);
    static void     CloseDirectory(void*);
};

}}}}} // namespace nn::fs::CTR::MPCore::detail
