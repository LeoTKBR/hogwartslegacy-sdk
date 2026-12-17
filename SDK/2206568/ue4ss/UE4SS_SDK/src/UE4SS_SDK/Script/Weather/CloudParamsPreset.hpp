#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherWindParams.hpp>
#include <UE4SS_SDK/Script/Weather/CloudParams.hpp>
#include <UE4SS_SDK/Script/Weather/SunDiskOverrides.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudParamsPreset : public WSDK::UCloudParams
    {
    public:
        // Properties.
        FName Name{}; // 0x28
        FDataTableRowHandle Preset{}; // 0x30
        FVolumetricCloudsWeatherWindParams WindParams{}; // 0x40
        FSunDiskOverrides SunDiskOverrides{}; // 0x7C
        float Overcast{}; // 0x90
        float HeightOffset{}; // 0x94
        bool bSuperExpensiveCloudsCinematicOnly{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
