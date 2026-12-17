#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingSunColorParams.hpp>

namespace WSDK
{
    // Super Size: 0x24
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightingGenerateSunColorCurve : public WSDK::FGlobalLightingSunColorParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FGlobalLightingGenerateSunColorCurve& operator=(const FGlobalLightingGenerateSunColorCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SunAngleStart{}; // 0x24
        float SunAngleEnd{}; // 0x28
        float SunAngleIncrement{}; // 0x2C
        float ErrorTolerance{}; // 0x30
        bool bCubic{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
