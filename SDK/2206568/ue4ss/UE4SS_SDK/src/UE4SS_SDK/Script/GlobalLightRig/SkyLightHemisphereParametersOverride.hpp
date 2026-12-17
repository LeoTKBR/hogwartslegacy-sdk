#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyLightHemisphereParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FSkyLightHemisphereParametersOverride& operator=(const FSkyLightHemisphereParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_bUseHemisphereLight : 1{}; // 0x0 (0x1)
        uint8 bOverride_HemiTopColor : 1{}; // 0x0 (0x2)
        uint8 bOverride_HemiBottomColor : 1{}; // 0x0 (0x4)
        uint8 bOverride_HemiOutsideIntensity : 1{}; // 0x0 (0x8)
        uint8 bOverride_HemiInsideIntensity : 1{}; // 0x0 (0x10)
        uint8 bOverride_ProbeOutsideMinimumIntensity : 1{}; // 0x0 (0x20)
        uint8 bOverride_ProbeInsideMinimumIntensity : 1{}; // 0x0 (0x40)
        uint8 bOverride_SkyOcclusionContrast : 1{}; // 0x0 (0x80)
        uint8 bOverride_SkyOcclusionExponent : 1{}; // 0x1 (0x1)
        uint8 padding_1 : 1{}; // 0x1 (0x2)
        uint8 padding_2 : 1{}; // 0x1 (0x4)
        uint8 padding_3 : 1{}; // 0x1 (0x8)
        uint8 padding_4 : 1{}; // 0x1 (0x10)
        uint8 padding_5 : 1{}; // 0x1 (0x20)
        uint8 padding_6 : 1{}; // 0x1 (0x40)
        uint8 padding_7 : 1{}; // 0x1 (0x80)
        bool bUseHemisphereLight{}; // 0x2
        uint8 padding_8[0x1]{}; // 0x3
        FLinearColor HemiTopColor{}; // 0x4
        FLinearColor HemiBottomColor{}; // 0x14
        float HemiOutsideIntensity{}; // 0x24
        float HemiInsideIntensity{}; // 0x28
        float ProbeOutsideMinimumIntensity{}; // 0x2C
        float ProbeInsideMinimumIntensity{}; // 0x30
        float SkyOcclusionContrast{}; // 0x34
        float SkyOcclusionExponent{}; // 0x38

        // Functions.
    };


}
