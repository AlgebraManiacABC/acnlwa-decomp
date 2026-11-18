#pragma once

#include <cstddef>
#include <nn/types.h>

namespace nn { namespace jpeg { namespace CTR {

class JpegTagWorkObj {   // size 0xc
public:
private:
    std::size_t dataSize;   // +0x0
    const u8* pData;   // +0x4
    u16 tag;   // +0x8
    u8 type;   // +0xa
    union {
        bool isMakerNoteSpecial;
        bool isFound;
    } u;
};

} } } // namespace nn::jpeg::CTR
