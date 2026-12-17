#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightingSunColorParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FGlobalLightingSunColorParams& operator=(const FGlobalLightingSunColorParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor BaseSunColor{}; // 0x0
        float WhiteAngle{}; // 0x10
        float HoldSunsetColorAngle{}; // 0x14
        float AstronomicalTwilight{}; // 0x18
        float Desaturate{}; // 0x1C
        bool bNormalizeColors{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
