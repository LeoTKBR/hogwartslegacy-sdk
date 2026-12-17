#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyLightHemisphereParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FSkyLightHemisphereParameters& operator=(const FSkyLightHemisphereParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseHemisphereLight{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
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
