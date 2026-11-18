#pragma once

#include <nn/Result.h>

















typedef enum nnerrFatalErrType   // size 1
{
    NN_ERR_FATAL_TYPE_SYSTEM_COMMON,
    NN_ERR_FATAL_TYPE_NAND_CORRUPTION,
    NN_ERR_FATAL_TYPE_CARD_EJECTION,
    NN_ERR_FATAL_TYPE_EXCEPTION,
    NN_ERR_FATAL_TYPE_RESULT_FAILURE
} nnerrFatalErrType;

namespace nn { namespace err { namespace CTR {

void ThrowFatalErr(Result result);

}}} // namespace nn::err::CTR
