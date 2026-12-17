#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuartzTimeSignatureQuantization : uint8
    {
        HalfNote,
        QuarterNote,
        EighthNote,
        SixteenthNote,
        ThirtySecondNote,
        Count,
    };
}
