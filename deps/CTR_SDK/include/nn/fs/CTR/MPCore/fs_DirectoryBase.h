#pragma once

#include <nn/types.h>
#include <nn/util/util_NonCopyable.h>
#include <nn/fs/CTR/MPCore/fs_UserFileSystem.h>

namespace nn { namespace fs { namespace detail {

class DirectoryBaseImpl
    : private nn::util::ADLFireWall::NonCopyable<DirectoryBaseImpl>
{
public:





















    DirectoryBaseImpl() : m_P(0) {}
    ~DirectoryBaseImpl()
    {
        CTR::MPCore::detail::UserFileSystem::CloseDirectory(m_P);
        m_P = 0;
    }

    Result Unknown0(const wchar_t* arg0)
    {
        return CTR::MPCore::detail::UserFileSystem::TryOpenDirectory(
            &m_P, arg0);
    }
    void Unknown1()
    {
        CTR::MPCore::detail::UserFileSystem::CloseDirectory(m_P);
        m_P = 0;
    }

    void*   m_P;    // +0x0
};

}}} // namespace nn::fs::detail
