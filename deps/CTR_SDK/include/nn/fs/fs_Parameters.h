#pragma once

#include <nn/types.h>

namespace nn { namespace fs {

enum PositionBase   // size 1
{
    POSITION_BASE_BEGIN,
    POSITION_BASE_CURRENT,
    POSITION_BASE_END
};

struct Attributes   // size 4
{
    bool    isDirectory;    // +0x0
    bool    isHidden;       // +0x1
    bool    isArchive;      // +0x2
    bool    isReadOnly;     // +0x3
};

struct ShortName   // size 0x10
{
    char    body[10];       // +0x0
    char    ext[4];         // +0xa
    bool    valid;          // +0xe
    bit8    pad;            // +0xf
};

struct DirectoryEntry   // size 0x228
{
    wchar_t     entryName[262];     // +0x0
    ShortName   shortName;          // +0x20c
    Attributes  attributes;         // +0x21c
    s64         entrySize;          // +0x220
};

}} // namespace nn::fs
