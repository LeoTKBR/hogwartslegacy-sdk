#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightTemplateSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLightTemplateSettings& operator=(const FLightTemplateSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Intensity{}; // 0x0
        FLinearColor LightColor{}; // 0x4
        float LightTemperature{}; // 0x14
        float AttenuationRadius{}; // 0x18
        float IndirectLightingIntensity{}; // 0x1C
        float VolumetricScatteringIntensity{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
