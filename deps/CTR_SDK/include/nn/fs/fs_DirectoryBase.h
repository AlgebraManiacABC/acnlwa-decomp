#pragma once

#include <nn/fs/fs_Parameters.h>
#include <nn/fs/CTR/MPCore/fs_DirectoryBase.h>

namespace nn { namespace fs { namespace detail {

class DirectoryBase : public DirectoryBaseImpl
{
public:























    DirectoryBase() {}














    Result Unknown2(s32* arg0, DirectoryEntry* arg1, s32 arg2) {           return CTR::MPCore::detail::UserFileSystem::TryReadDirectory(arg0, m_P, arg1, arg2); }
};

}}} // namespace nn::fs::detail
