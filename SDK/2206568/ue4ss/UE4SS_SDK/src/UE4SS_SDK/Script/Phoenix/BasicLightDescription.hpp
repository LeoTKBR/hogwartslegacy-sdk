#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/Phoenix/BasicLightBloomDescription.hpp>
#include <UE4SS_SDK/Script/Phoenix/BasicLightShadowDescription.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBasicLightDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FBasicLightDescription& operator=(const FBasicLightDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ELightUnits IntensityUnits{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Intensity{}; // 0x4
        float AttenuationRadius{}; // 0x8
        FColor LightColor{}; // 0xC
        float Temperature{}; // 0x10
        float VolumetricScatteringIntensity{}; // 0x14
        float SpecularScale{}; // 0x18
        FBasicLightShadowDescription Shadows{}; // 0x1C
        FLightingChannels LightingChannels{}; // 0x38
        uint8 padding_2[0x3]{}; // 0x39
        FBasicLightBloomDescription Bloom{}; // 0x3C
        uint8 bAffectTranslucentLighting : 1{}; // 0x48 (0x1)
        uint8 bTransmission : 1{}; // 0x48 (0x2)
        uint8 bAffectReflection : 1{}; // 0x48 (0x4)
        uint8 bUseTemperature : 1{}; // 0x48 (0x8)
        uint8 bEnableLightShaftBloom : 1{}; // 0x48 (0x10)
        uint8 padding_3[0x3]{}; // 0x49

        // Functions.
    };


}
