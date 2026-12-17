#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherWindParams.hpp>
#include <UE4SS_SDK/Script/Weather/CloudParameters.hpp>
#include <UE4SS_SDK/Script/Weather/CloudParams.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudParamsFixed : public WSDK::UCloudParams
    {
    public:
        // Properties.
        FName Name{}; // 0x28
        FCloudParameters Parameters{}; // 0x30
        FVolumetricCloudsWeatherWindParams WindParams{}; // 0x198
        uint8 padding_1[0x4]{}; // 0x1D4

        // Functions.
    };


}
