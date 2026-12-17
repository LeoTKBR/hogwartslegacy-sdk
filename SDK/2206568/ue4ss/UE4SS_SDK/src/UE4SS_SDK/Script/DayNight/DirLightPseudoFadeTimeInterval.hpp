#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeInput.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirLightPseudoFadeTimeInterval
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FDirLightPseudoFadeTimeInterval& operator=(const FDirLightPseudoFadeTimeInterval& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimeInput StartTime{}; // 0x0
        FTimeInput EndTime{}; // 0xC
        float FadeTimeHours{}; // 0x18

        // Functions.
    };


}
