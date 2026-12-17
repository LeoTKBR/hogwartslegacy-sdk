#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisDayInfo.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSolarDay
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x178;
        }

        FSolarDay& operator=(const FSolarDay& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEphemerisDayInfo DayInfo{}; // 0x0
        FRichCurve AzimuthCurve{}; // 0x78
        FRichCurve AltitudeCurve{}; // 0xF8

        // Functions.
    };


}
