#pragma once

#include <nn/types.h>

namespace nn { namespace fnd {

class TimeSpan {   // size 0x8
private:
    s64 m_NanoSeconds;      // +0x0

public:
    class ZeroOnlyTag;

































    typedef const ZeroOnlyTag*           ZeroOnly;

    TimeSpan(ZeroOnly = 0);

    static TimeSpan FromNanoSeconds(s64);
    static TimeSpan FromMicroSeconds(s64);
    static TimeSpan FromMilliSeconds(s64);
    static TimeSpan FromSeconds(s64);
    static TimeSpan FromMinutes(s64);
    static TimeSpan FromHours(s64);
    static TimeSpan FromDays(s64);

    s64 GetMilliSeconds() const;
    s64 GetNanoSeconds() const;
};

}} // namespace nn::fnd
