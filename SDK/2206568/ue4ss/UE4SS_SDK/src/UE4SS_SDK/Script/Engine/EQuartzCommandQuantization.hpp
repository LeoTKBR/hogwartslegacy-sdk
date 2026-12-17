#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuartzCommandQuantization : uint8
    {
        Bar,
        Beat,
        ThirtySecondNote,
        SixteenthNote,
        EighthNote,
        QuarterNote,
        HalfNote,
        WholeNote,
        DottedSixteenthNote,
        DottedEighthNote,
        DottedQuarterNote,
        DottedHalfNote,
        DottedWholeNote,
        SixteenthNoteTriplet,
        EighthNoteTriplet,
        QuarterNoteTriplet,
        HalfNoteTriplet,
        Tick,
        Count,
        None,
    };
}
