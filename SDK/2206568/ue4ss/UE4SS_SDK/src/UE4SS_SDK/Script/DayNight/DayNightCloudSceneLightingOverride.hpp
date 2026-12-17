#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightCloudSceneLightingSource.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightCloudSceneLightingOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FDayNightCloudSceneLightingOverride& operator=(const FDayNightCloudSceneLightingOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EDayNightCloudSceneLightingSource LightDirection{}; // 0x0
        EDayNightCloudSceneLightingSource LightColor{}; // 0x1
        EDayNightCloudSceneLightingSource LightIntensity{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float Saturation{}; // 0x4
        FRotator ManualLightDirection{}; // 0x8
        FLinearColor ManualLightColor{}; // 0x14
        float ManualLightIntensity{}; // 0x24
        uint8 bOverride_LightDirection : 1{}; // 0x28 (0x1)
        uint8 bOverride_LightColor : 1{}; // 0x28 (0x2)
        uint8 bOverride_LightIntensity : 1{}; // 0x28 (0x4)
        uint8 bOverride_Saturation : 1{}; // 0x28 (0x8)
        uint8 padding_2[0x3]{}; // 0x29

        // Functions.
    };


}
