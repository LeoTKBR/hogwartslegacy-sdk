#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightBasicParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDirectionalLightBasicParametersOverride& operator=(const FDirectionalLightBasicParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Intensity : 1{}; // 0x0 (0x1)
        uint8 bOverride_LightColor : 1{}; // 0x0 (0x2)
        uint8 bOverride_Temperature : 1{}; // 0x0 (0x4)
        uint8 bOverride_UseTemperature : 1{}; // 0x0 (0x8)
        uint8 bOverride_SpecularScale : 1{}; // 0x0 (0x10)
        uint8 bOverride_IndirectLightingIntensity : 1{}; // 0x0 (0x20)
        uint8 bOverride_VolumetricScatteringIntensity : 1{}; // 0x0 (0x40)
        uint8 bOverride_AtmosphereSunLightPriority : 1{}; // 0x0 (0x80)
        uint8 bOverride_bPseudoLight : 1{}; // 0x1 (0x1)
        uint8 padding_1 : 1{}; // 0x1 (0x2)
        uint8 padding_2 : 1{}; // 0x1 (0x4)
        uint8 padding_3 : 1{}; // 0x1 (0x8)
        uint8 padding_4 : 1{}; // 0x1 (0x10)
        uint8 padding_5 : 1{}; // 0x1 (0x20)
        uint8 padding_6 : 1{}; // 0x1 (0x40)
        uint8 padding_7 : 1{}; // 0x1 (0x80)
        uint8 padding_8[0x2]{}; // 0x2
        float Intensity{}; // 0x4
        FColor LightColor{}; // 0x8
        float Temperature{}; // 0xC
        bool bUseTemperature{}; // 0x10
        uint8 padding_9[0x3]{}; // 0x11
        float SpecularScale{}; // 0x14
        float IndirectLightingIntensity{}; // 0x18
        float VolumetricScatteringIntensity{}; // 0x1C
        float AtmosphereSunLightPriority{}; // 0x20
        bool bPseudoLight{}; // 0x24
        uint8 padding_10[0x3]{}; // 0x25

        // Functions.
    };


}
