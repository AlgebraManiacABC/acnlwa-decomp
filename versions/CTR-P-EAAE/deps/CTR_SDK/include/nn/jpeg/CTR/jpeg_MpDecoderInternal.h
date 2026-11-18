#pragma once

#include <cstddef>
#include <nn/jpeg/CTR/jpeg_MpTypes.h>
#include <nn/jpeg/CTR/jpeg_MpTypesInternal.h>
#include <nn/types.h>

namespace nn { namespace jpeg { namespace CTR { class JpegMpDecoderContext; } } }

namespace nn { namespace jpeg { namespace CTR {

typedef void (*JpegMpDecoderWriteFunc)(nn::jpeg::CTR::JpegMpDecoderContext*,
              s32, s32);

class JpegMpDecoderContext {   // size 0x2370
public:
private:
    const u8* pSrc;   // +0x0
    std::size_t srcSize;   // +0x4
    std::size_t dstSize;   // +0x8
    u32 RSTn_work;   // +0xc
    u32 RSTn_intr;   // +0x10
    void* pDst;   // +0x14
    u16 width;   // +0x18
    u16 height;   // +0x1a
    u16 maxWidth;   // +0x1c
    u16 maxHeight;   // +0x1e
    u16 matchWidth;   // +0x20
    u16 matchHeight;   // +0x22
    s16 mtx00;   // +0x24
    s16 mtx30;   // +0x26
    s16 mtx40;   // +0x28
    s8 bitlen;   // +0x2a
    u8 chitFF;   // +0x2b
    u8 xblock;   // +0x2c
    u8 yblock;   // +0x2d
    u8 xstep;   // +0x2e
    u8 ystep;   // +0x2f
    u8 xyblocks;   // +0x30
    bool decodeApp2MpAttribute;   // +0x31
    bool app2MpIndexFound;   // +0x32
    bool app2MpAttributeFound;   // +0x33
    const u8* pApp2Mp;   // +0x34
    u32 outputBufferWidth;   // +0x38
    u32 outputBufferHeight;   // +0x3c
    nn::jpeg::CTR::JpegMpDecoderWriteFunc pWriteFunc;   // +0x40
    union {
        struct {
            s8 errorCode;   // +0x0
            volatile bool isStopped;   // +0x1
        } s;
        vu32 isErrorOccurredOrStopped;
    } u;
    nn::jpeg::CTR::PixelFormat dstPixelFormat;   // +0x48
    bool isApp1LittleEndian;   // +0x49
    bool app1ExifFound;   // +0x4a
    bool skipDecode;   // +0x4b
    bool decodeThumbnail;   // +0x4c
    u8 shrinkLevel;   // +0x4d
    u8 reserved[2];   // +0x4e
    u32 bcode2;   // +0x50
    u32 srcOffset;   // +0x54
    const u8* pSrcLimit;   // +0x58
    u32 processedMarkers;   // +0x5c
    u32 neededMarkers;   // +0x60
    u32 option;   // +0x64
    const u8* pApp1ExifOffsetBase;   // +0x68
    struct {
        const u8* pSrc2;   // +0x0
        u32 bcode3;   // +0x4
        u32 outputBufferWidthX2;   // +0x8
        u32 outputBufferWidthX3;   // +0xc
        u32 outputBufferWidthX4;   // +0x10
    } asmWork;
    union {
        s16 qy[192];
        u32 force_qy_alignment;
    } qyUnion;
    union {
        s16 mtx[3][64];
        u32 force_mtx_alignment;
    } mtxUnion;
    u8 dcr[64];   // +0x380
    u8 dcb[64];   // +0x3c0
    union {
        u8 draw_block[256];
        u32 force_draw_block_alignment;
    } drawBlockUnion;
    union {
        u8 jw[6144];
        u32 force_jw_alignment;
    } jwUnion;
    u16 huffcode[257];   // +0x1d00
    s8 huffsize[257];   // +0x1f02
    u8 reserved2[1];   // +0x2003
    nn::jpeg::CTR::JpegTagWorkObj app1TagWork[48];   // +0x2004
    union {
        nn::jpeg::CTR::JpegTagWorkObj indexIfd[5];
        nn::jpeg::CTR::JpegTagWorkObj attribute[15];
    } app2MpTagWorkUnion;
    union {
        nn::jpeg::CTR::MpIndex index;
        nn::jpeg::CTR::MpAttribute attr;
    } app2MpForAppUnion;
};


namespace detail {

class JpegMpDecoderWorkObj {   // size 0x2370
public:
private:
    nn::jpeg::CTR::JpegMpDecoderContext ctx;   // +0x0
};

} } } } // namespace nn::jpeg::CTR::detail
