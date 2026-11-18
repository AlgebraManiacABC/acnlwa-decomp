#pragma once

namespace nn { namespace util {

namespace ADLFireWall
{
    template <class T>
    class NonCopyable
    {
    public:
        NonCopyable() {}
        ~NonCopyable() {}
    };
}

}} // namespace nn::util
