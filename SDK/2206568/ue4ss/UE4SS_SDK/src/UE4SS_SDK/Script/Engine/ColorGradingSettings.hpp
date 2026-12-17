#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ColorGradePerRangeSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    struct RC_UE4SS_SDK_API FColorGradingSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FColorGradingSettings& operator=(const FColorGradingSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FColorGradePerRangeSettings Global{}; // 0x0
        FColorGradePerRangeSettings Shadows{}; // 0x50
        FColorGradePerRangeSettings Midtones{}; // 0xA0
        FColorGradePerRangeSettings Highlights{}; // 0xF0
        float ShadowsMax{}; // 0x140
        float HighlightsMin{}; // 0x144
        uint8 padding_1[0x8]{}; // 0x148

        // Functions.
    };


}
