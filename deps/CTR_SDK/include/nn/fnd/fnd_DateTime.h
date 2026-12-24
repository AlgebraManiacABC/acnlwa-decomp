#pragma once

#include <nn/types.h>
#include <nn/fnd/fnd_TimeSpan.h>

namespace nn { namespace fnd {



enum Week   // size 1
{
    WEEK_SUNDAY,
    WEEK_MONDAY,
    WEEK_TUESDAY,
    WEEK_WEDNESDAY,
    WEEK_THURSDAY,
    WEEK_FRIDAY,
    WEEK_SATURDAY,

    WEEK_MAX
};

struct DateTimeParameters   // size 0xc
{
    s32     year;           // +0x0
    s8      month;          // +0x4
    s8      day;            // +0x5
    Week    week;           // +0x6
    s8      hour;           // +0x7
    s8      minute;         // +0x8
    s8      second;         // +0x9
    s16     milliSecond;    // +0xa
};


















class DateTime   // size 0x8
{
private:
    s64 m_MilliSeconds;     // +0x0

public:
    static const DateTime MIN_DATETIME;
    static const DateTime MAX_DATETIME;

























    DateTime() : m_MilliSeconds(0) {}
    DateTime(s32, s32, s32, s32 = 0, s32 = 0, s32 = 0, s32 = 0);

    s32     GetYear() const;
    s32     GetMonth() const;
    s32     GetDay() const;
    Week    GetWeek() const;
    s32     GetHour() const;
    s32     GetMinute() const;
    s32     GetSecond() const;
    s32     GetMilliSecond() const;
    DateTimeParameters GetParameters() const;

    DateTime ReplaceYear(s32) const;
    DateTime ReplaceMonth(s32) const;
    DateTime ReplaceDay(s32) const;
    DateTime ReplaceHour(s32) const;
    DateTime ReplaceMinute(s32) const;
    DateTime ReplaceSecond(s32) const;
    DateTime ReplaceMilliSecond(s32) const;

    DateTime& operator+=(const TimeSpan&);

    static DateTime FromParameters(s32, s32, s32,
                                   s32 = 0, s32 = 0, s32 = 0, s32 = 0);
    static DateTime FromParameters(const DateTimeParameters&);

    static bool IsValidDate(s32, s32, s32);
    static bool IsValidParameters(s32, s32, s32,
                                  s32 = 0, s32 = 0, s32 = 0, s32 = 0);
    static bool IsValidParameters(const DateTimeParameters&);
    static s32  IsLeapYear(s32);
    static s32  DateToDays(s32, s32, s32);
    static void DaysToDate(s32*, s32*, s32*, s32);
    static Week DaysToWeekday(s32);

    static DateTime GetNow();

    DateTime(s64);
};

}} // namespace nn::fnd
