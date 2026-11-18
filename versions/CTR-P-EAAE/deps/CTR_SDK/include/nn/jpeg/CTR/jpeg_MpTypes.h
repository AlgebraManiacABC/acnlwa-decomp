#pragma once

#include <cstddef>
#include <nn/types.h>

namespace nn { namespace jpeg { namespace CTR { class Rational; } } }
namespace nn { namespace jpeg { namespace CTR { class Srational; } } }

namespace nn { namespace jpeg { namespace CTR {

enum PixelSampling {   // size 0x1
    PIXEL_SAMPLING_YUV444 = 1,
    PIXEL_SAMPLING_YUV420 = 2,
    PIXEL_SAMPLING_YUV422 = 3,
    NUM_PIXEL_SAMPLINGS = 4
};

enum PixelFormat {   // size 0x1
    PIXEL_FORMAT_YUYV8 = 0,
    PIXEL_FORMAT_CTR_RGB565 = 1,
    PIXEL_FORMAT_CTR_RGB565_BLOCK8 = 2,
    PIXEL_FORMAT_RGB8 = 3,
    PIXEL_FORMAT_CTR_RGB8_BLOCK8 = 4,
    PIXEL_FORMAT_RGBA8 = 5,
    PIXEL_FORMAT_CTR_RGBA8_BLOCK8 = 6,
    PIXEL_FORMAT_BGR8 = 7,
    PIXEL_FORMAT_ABGR8 = 8,
    NUM_PIXEL_FORMATS = 9
};


namespace detail {

class JpegMpDecoderTemporarySettingObj {   // size 0x8
public:
private:
    u32 outputBufferWidth;   // +0x0
    u32 option;   // +0x4
};


} // namespace detail

class Rational {   // size 0x8
public:
private:
    u32 value[2];   // +0x0
};

class Srational {   // size 0x8
public:
private:
    s32 value[2];   // +0x0
};

class MpAttribute {   // size 0x78
public:
private:
    bool isMpfVersionValid;   // +0x0
    bool isMpIndividualNumValid;   // +0x1
    bool isPanOrientationValid;   // +0x2
    bool isPanOverlapHValid;   // +0x3
    bool isPanOverlapVValid;   // +0x4
    bool isBaseViewpointNumValid;   // +0x5
    bool isConvergenceAngleValid;   // +0x6
    bool isBaselineLengthValid;   // +0x7
    bool isVerticalDivergenceValid;   // +0x8
    bool isAxisDistanceXValid;   // +0x9
    bool isAxisDistanceYValid;   // +0xa
    bool isAxisDistanceZValid;   // +0xb
    bool isYawAngleValid;   // +0xc
    bool isPitchAngleValid;   // +0xd
    bool isRollAngleValid;   // +0xe
    u8 reserved[1];   // +0xf
    u8 mpfVersion[4];   // +0x10
    u32 mpIndividualNum;   // +0x14
    u32 panOrientation;   // +0x18
    nn::jpeg::CTR::Rational panOverlapH;   // +0x1c
    nn::jpeg::CTR::Rational panOverlapV;   // +0x24
    u32 baseViewpointNum;   // +0x2c
    nn::jpeg::CTR::Srational convergenceAngle;   // +0x30
    nn::jpeg::CTR::Rational baselineLength;   // +0x38
    nn::jpeg::CTR::Srational verticalDivergence;   // +0x40
    nn::jpeg::CTR::Srational axisDistanceX;   // +0x48
    nn::jpeg::CTR::Srational axisDistanceY;   // +0x50
    nn::jpeg::CTR::Srational axisDistanceZ;   // +0x58
    nn::jpeg::CTR::Srational yawAngle;   // +0x60
    nn::jpeg::CTR::Srational pitchAngle;   // +0x68
    nn::jpeg::CTR::Srational rollAngle;   // +0x70
};

class MpRegionsToBuildJpegData {   // size 0x10
public:
private:
    const u8* pSrc1;   // +0x0
    std::size_t size1;   // +0x4
    const u8* pSrc2;   // +0x8
    std::size_t size2;   // +0xc
};

class MpIndex {   // size 0x30
public:
private:
    const u8* src;   // +0x0
    std::size_t srcSize;   // +0x4
    std::size_t mpEntrySize;   // +0x8
    std::size_t imageUidListSize;   // +0xc
    std::size_t offsetToMpEntry;   // +0x10
    std::size_t offsetToImageUidList;   // +0x14
    std::size_t offsetToMpIndexIfd;   // +0x18
    std::size_t offsetToBase;   // +0x1c
    bool isLittleEndian;   // +0x20
    bool isMpfVersionValid;   // +0x21
    bool isNumberOfImagesValid;   // +0x22
    bool isTotalFramesValid;   // +0x23
    u8 mpfVersion[4];   // +0x24
    u32 numberOfImages;   // +0x28
    u32 totalFrames;   // +0x2c
};

class MpEntry {   // size 0x14
public:
private:
    u32 type;   // +0x0
    std::size_t imageDataSize;   // +0x4
    std::size_t offsetToImageData;   // +0x8
    u16 dependentImage1EntryNum;   // +0xc
    u16 dependentImage2EntryNum;   // +0xe
    const u8* pFirstImageData;   // +0x10
};

class GpsData {   // size 0xf8
public:
private:
    bool isVersionIdValid;   // +0x0
    bool isLatitudeValid;   // +0x1
    bool isLongitudeValid;   // +0x2
    bool isAltitudeRefValid;   // +0x3
    bool isAltitudeValid;   // +0x4
    bool isTimeStampValid;   // +0x5
    bool isDopValid;   // +0x6
    bool isSpeedValid;   // +0x7
    bool isTrackValid;   // +0x8
    bool isImgDirectionValid;   // +0x9
    bool isDestLatitudeValid;   // +0xa
    bool isDestLongitudeValid;   // +0xb
    bool isDestBearingValid;   // +0xc
    bool isDestDistanceValid;   // +0xd
    bool isDifferentialValid;   // +0xe
    u8 altitudeRef;   // +0xf
    u8 versionId[4];   // +0x10
    char latitudeRef[2];   // +0x14
    char longitudeRef[2];   // +0x16
    char status[2];   // +0x18
    char measureMode[2];   // +0x1a
    char speedRef[2];   // +0x1c
    char trackRef[2];   // +0x1e
    char imgDirectionRef[2];   // +0x20
    char destLatitudeRef[2];   // +0x22
    char destLongitudeRef[2];   // +0x24
    char destBearingRef[2];   // +0x26
    char destDistanceRef[2];   // +0x28
    u16 differential;   // +0x2a
    nn::jpeg::CTR::Rational latitude[3];   // +0x2c
    nn::jpeg::CTR::Rational longitude[3];   // +0x44
    nn::jpeg::CTR::Rational altitude;   // +0x5c
    nn::jpeg::CTR::Rational timeStamp[3];   // +0x64
    const char* pSatellites;   // +0x7c
    nn::jpeg::CTR::Rational dop;   // +0x80
    nn::jpeg::CTR::Rational speed;   // +0x88
    nn::jpeg::CTR::Rational track;   // +0x90
    nn::jpeg::CTR::Rational imgDirection;   // +0x98
    const char* pMapDatum;   // +0xa0
    nn::jpeg::CTR::Rational destLatitude[3];   // +0xa4
    nn::jpeg::CTR::Rational destLongitude[3];   // +0xbc
    nn::jpeg::CTR::Rational destBearing;   // +0xd4
    nn::jpeg::CTR::Rational destDistance;   // +0xdc
    const u8* pProcessingMethod;   // +0xe4
    std::size_t processingMethodSize;   // +0xe8
    const u8* pAreaInformation;   // +0xec
    std::size_t areaInformationSize;   // +0xf0
    const char* pDateStamp;   // +0xf4
};

} } } // namespace nn::jpeg::CTR
