#pragma once

#include <nn/types.h>

namespace nn {

class Result
{
public:
    enum Level   // size 1
    {
        LEVEL_INFO          = 1,
        LEVEL_SUCCESS       = 0,
        LEVEL_FATAL         = -1,
        LEVEL_RESET         = -2,
        LEVEL_REINIT        = -3,
        LEVEL_USAGE         = -4,
        LEVEL_PERMANENT     = -5,
        LEVEL_TEMPORARY     = -6,
        LEVEL_STATUS        = -7,
        LEVEL_END           = -6
    };

    enum Summary   // size 1
    {
        SUMMARY_SUCCESS                 = 0,
        SUMMARY_NOTHING_HAPPENED        = 1,
        SUMMARY_WOULD_BLOCK             = 2,
        SUMMARY_OUT_OF_RESOURCE         = 3,
        SUMMARY_NOT_FOUND               = 4,
        SUMMARY_INVALID_STATE           = 5,
        SUMMARY_NOT_SUPPORTED           = 6,
        SUMMARY_INVALID_ARGUMENT        = 7,
        SUMMARY_WRONG_ARGUMENT          = 8,
        SUMMARY_CANCELLED               = 9,
        SUMMARY_STATUS_CHANGED          = 10,
        SUMMARY_INTERNAL                = 11,
        SUMMARY_INVALID_RESULT_VALUE    = 63
    };

    enum Module   // size 1
    {
        MODULE_COMMON                   = 0,
        MODULE_NN_KERNEL                = 1,
        MODULE_NN_UTIL                  = 2,
        MODULE_NN_FILE_SERVER           = 3,
        MODULE_NN_LOADER_SERVER         = 4,
        MODULE_NN_TCB                   = 5,
        MODULE_NN_OS                    = 6,
        MODULE_NN_DBG                   = 7,
        MODULE_NN_DMNT                  = 8,
        MODULE_NN_PDN                   = 9,
        MODULE_NN_GX                    = 10,
        MODULE_NN_I2C                   = 11,
        MODULE_NN_GPIO                  = 12,
        MODULE_NN_DD                    = 13,
        MODULE_NN_CODEC                 = 14,
        MODULE_NN_SPI                   = 15,
        MODULE_NN_PXI                   = 16,
        MODULE_NN_FS                    = 17,
        MODULE_NN_DI                    = 18,
        MODULE_NN_HID                   = 19,
        MODULE_NN_CAMERA                = 20,
        MODULE_NN_PI                    = 21,
        MODULE_NN_PM                    = 22,
        MODULE_NN_PMLOW                 = 23,
        MODULE_NN_FSI                   = 24,
        MODULE_NN_SRV                   = 25,
        MODULE_NN_NDM                   = 26,
        MODULE_NN_NWM                   = 27,
        MODULE_NN_SOCKET                = 28,
        MODULE_NN_LDR                   = 29,
        MODULE_NN_ACC                   = 30,
        MODULE_NN_ROMFS                 = 31,
        MODULE_NN_AM                    = 32,
        MODULE_NN_HIO                   = 33,
        MODULE_NN_UPDATER               = 34,
        MODULE_NN_MIC                   = 35,
        MODULE_NN_FND                   = 36,
        MODULE_NN_MP                    = 37,
        MODULE_NN_MPWL                  = 38,
        MODULE_NN_AC                    = 39,
        MODULE_NN_HTTP                  = 40,
        MODULE_NN_DSP                   = 41,
        MODULE_NN_SND                   = 42,
        MODULE_NN_DLP                   = 43,
        MODULE_NN_HIOLOW                = 44,
        MODULE_NN_CSND                  = 45,
        MODULE_NN_SSL                   = 46,
        MODULE_NN_AMLOW                 = 47,
        MODULE_NN_NEX                   = 48,
        MODULE_NN_FRIENDS               = 49,
        MODULE_NN_RDT                   = 50,
        MODULE_NN_APPLET                = 51,
        MODULE_NN_NIM                   = 52,
        MODULE_NN_PTM                   = 53,
        MODULE_NN_MIDI                  = 54,
        MODULE_NN_MC                    = 55,
        MODULE_NN_SWC                   = 56,
        MODULE_NN_FATFS                 = 57,
        MODULE_NN_NGC                   = 58,
        MODULE_NN_CARD                  = 59,
        MODULE_NN_CARDNOR               = 60,
        MODULE_NN_SDMC                  = 61,
        MODULE_NN_BOSS                  = 62,
        MODULE_NN_DBM                   = 63,
        MODULE_NN_CFG                   = 64,
        MODULE_NN_PS                    = 65,
        MODULE_NN_CEC                   = 66,
        MODULE_NN_IR                    = 67,
        MODULE_NN_UDS                   = 68,
        MODULE_NN_PL                    = 69,
        MODULE_NN_CUP                   = 70,
        MODULE_NN_GYROSCOPE             = 71,
        MODULE_NN_MCU                   = 72,
        MODULE_NN_NS                    = 73,
        MODULE_NN_NEWS                  = 74,
        MODULE_NN_RO                    = 75,
        MODULE_NN_GD                    = 76,
        MODULE_NN_CARDSPI               = 77,
        MODULE_APPLICATION              = 254,
        MODULE_INVALID_RESULT_VALUE     = 255
    };

    template <Level T0, Summary T1, Module T2, int T3>
    class Const;
    template <Level T0, Summary T1, Module T2, int T3, int T4, int T5>
    class ConstRange;

    Result() {}
    Result(bit32 arg0) : m_Code(arg0) {}
    Result(Level arg0, Summary arg1, Module arg2, int arg3)
        : m_Code(  (static_cast<bit32>(arg0) << 27)
                 | (static_cast<bit32>(arg1) << 21)
                 | (static_cast<bit32>(arg2) << 10)
                 | (static_cast<bit32>(arg3) & 0x3ff)) {}

private:
    bit32   m_Code;     // +0x0































































































































































































public:

    bool IsFailure() const
    {
        return (m_Code & 0x80000000) != 0;
    }

    bool IsSuccess() const
    {
        return !IsFailure();
    }















































































































private:

    bit32 GetCodeBits(bit32 arg0, s32 arg1) const
    {
        return (m_Code & arg0) >> arg1;
    }

public:
    int     GetDescription() const
        { return static_cast<int>(GetCodeBits(0x3ff, 0)); }
    Module  GetModule() const
        { return static_cast<Module>(GetCodeBits(0x3fc00, 10)); }
    Summary GetSummary() const
        { return static_cast<Summary>(GetCodeBits(0x7e00000, 21)); }
};

template <Result::Level T0, Result::Summary T1, Result::Module T2, int T3>
class Result::Const : public Result
{
public:







    Const() : Result(T0, T1, T2, T3) {}
};

template <Result::Level T0, Result::Summary T1, Result::Module T2, int T3,
          int T4, int T5>
class Result::ConstRange : public Result
{
public:


















    static bool Includes(Result arg0)
    {
        return arg0.GetModule() == T2 && arg0.GetSummary() == T1
            && T4 <= arg0.GetDescription() && arg0.GetDescription() <= T5;
    }
};

} // namespace nn
