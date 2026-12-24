#pragma once

#include <cstddef>
#include <nn/jpeg/CTR/jpeg_MpDecoderInternal.h>
#include <nn/jpeg/CTR/jpeg_MpTypes.h>
#include <nn/types.h>
#include <nn/util/util_NonCopyable.h>

namespace nn { namespace jpeg { namespace CTR {

// size 0x10
class JpegMpDecoder : public nn::util::ADLFireWall::NonCopyable<nn::jpeg::CTR::JpegMpDecoder> {
public:
    static std::size_t GetWorkBufferSize();
    bool Initialize(void*, std::size_t);
    static std::size_t GetDstBufferSize(u32, u32, nn::jpeg::CTR::PixelFormat);
    std::size_t StartJpegDecoder(void*, std::size_t, const u8*, std::size_t,
                                 u32, u32, nn::jpeg::CTR::PixelFormat, bool);
    std::size_t StartJpegDecoderShrink(void*, std::size_t, const u8*,
                                       std::size_t, u32, u32,
                                       nn::jpeg::CTR::PixelFormat, bool, u32);
    std::size_t StartMpDecoderLR(void*, void*, std::size_t, const u8*,
                                 std::size_t, u32, u32,
                                 nn::jpeg::CTR::PixelFormat);
    void StopDecoder();
    bool ExtractExif(const u8*, std::size_t, bool);
    bool GetMpRegionsToBuildJpegData(nn::jpeg::CTR::MpRegionsToBuildJpegData*,
                                     const u8*, std::size_t);
    s32 GetLastError() const;
    u32 GetLastWidth() const;
    u32 GetLastHeight() const;
    u32 GetLastOutputBufferWidth() const;
    u32 GetLastOutputBufferHeight() const;
    std::size_t GetLastDateTime(char*) const;
    const char* GetLastDateTimePointer() const;
    const char* GetLastSoftwarePointer() const;
    std::size_t GetLastSoftwareLength() const;
    const u8* GetLastUserMakerNotePointer() const;
    std::size_t GetLastUserMakerNoteSize() const;
    bool GetLastTwlPhotoMakerNote(u8*) const;
    const u8* GetLastTwlUserMakerNotePointer() const;
    std::size_t GetLastTwlUserMakerNoteSize() const;
    std::size_t GetLastImageUid(char*);
    bool GetLastOrientation(u16*);
    bool GetMpIndex(nn::jpeg::CTR::MpIndex*, const u8*, std::size_t);
    static bool GetMpNumberOfImages(u32*, const nn::jpeg::CTR::MpIndex*);
    static bool GetMpEntry(nn::jpeg::CTR::MpEntry*,
                           const nn::jpeg::CTR::MpIndex*, u32);
    static u32 GetMpImageType(const nn::jpeg::CTR::MpEntry*);
    static std::size_t GetMpImageSize(const nn::jpeg::CTR::MpEntry*);
    static std::size_t GetMpImageOffset(const nn::jpeg::CTR::MpEntry*);
    bool GetMpAttribute(nn::jpeg::CTR::MpAttribute*, const u8*, std::size_t);
    bool GetLastGpsData(nn::jpeg::CTR::GpsData*);
    void ClearTemporarySetting();
    const u8* GetLastMakerNotePointer(u32) const;
    std::size_t GetLastMakerNoteSize(u32) const;

private:
    nn::jpeg::CTR::detail::JpegMpDecoderWorkObj* m_pWork;   // +0x0
    bool m_Initialized;   // +0x4
    bool m_Padding[3];   // +0x5
    // +0x8
    nn::jpeg::CTR::detail::JpegMpDecoderTemporarySettingObj m_TemporarySetting;
};

} } } // namespace nn::jpeg::CTR
