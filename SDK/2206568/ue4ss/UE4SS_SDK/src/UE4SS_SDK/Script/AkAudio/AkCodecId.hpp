#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class AkCodecId : uint8
    {
        None,
        PCM,
        ADPCM,
        XMA,
        Vorbis,
        AAC = 0xA,
        ATRAC9 = 0xC,
        OpusNX = 0x11,
        AkOpus = 0x13,
        AkOpusWEM,
    };
}
