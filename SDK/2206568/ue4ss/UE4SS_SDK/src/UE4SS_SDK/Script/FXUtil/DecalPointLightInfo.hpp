#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDecalPointLightInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDecalPointLightInfo& operator=(const FDecalPointLightInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ELightUnits IntensityUnits{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Intensity{}; // 0x4
        FColor LightColor{}; // 0x8
        float Temperature{}; // 0xC
        float AttenuationRadius{}; // 0x10
        float LightFalloffExponent{}; // 0x14
        float MinDistance{}; // 0x18
        float MaxDrawDistance{}; // 0x1C
        float MaxDistanceFadeRange{}; // 0x20
        bool bUseTemperature{}; // 0x24
        bool bUseInverseSquaredFalloff{}; // 0x25
        bool bVisible{}; // 0x26
        uint8 padding_2[0x1]{}; // 0x27

        // Functions.
    };


}
