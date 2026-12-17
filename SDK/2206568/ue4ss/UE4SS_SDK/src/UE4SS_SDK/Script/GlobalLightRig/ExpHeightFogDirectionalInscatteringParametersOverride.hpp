#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogDirectionalInscatteringParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FExpHeightFogDirectionalInscatteringParametersOverride& operator=(const FExpHeightFogDirectionalInscatteringParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_DirectionalInscatteringExponent : 1{}; // 0x0 (0x1)
        uint8 bOverride_DirectionalInscatteringStartDistance : 1{}; // 0x0 (0x2)
        uint8 bOverride_DirectionalInscatteringColor : 1{}; // 0x0 (0x4)
        uint8 bOverride_DirectionalInscatteringIntensity : 1{}; // 0x0 (0x8)
        uint8 bOverride_DirectionalInscatteringSaturation : 1{}; // 0x0 (0x10)
        uint8 bOverride_DirectionalInscatteringColorDirLightLuminanceModulate : 1{}; // 0x0 (0x20)
        uint8 padding_1 : 1{}; // 0x0 (0x40)
        uint8 padding_2 : 1{}; // 0x0 (0x80)
        uint8 padding_3[0x3]{}; // 0x1
        float DirectionalInscatteringExponent{}; // 0x4
        float DirectionalInscatteringStartDistance{}; // 0x8
        FLinearColor DirectionalInscatteringColor{}; // 0xC
        float DirectionalInscatteringIntensity{}; // 0x1C
        float DirectionalInscatteringSaturation{}; // 0x20
        float DirectionalInscatteringColorDirLightLuminanceModulate{}; // 0x24

        // Functions.
    };


}
