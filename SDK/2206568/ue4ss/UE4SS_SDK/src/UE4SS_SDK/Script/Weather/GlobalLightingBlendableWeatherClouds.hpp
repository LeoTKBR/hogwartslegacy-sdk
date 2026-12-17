#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendableBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsPresetParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsWindParameters.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableWeatherClouds : public WSDK::UGlobalLightingBlendableBase
    {
    public:
        // Properties.
        FVolumetricCloudsPresetParameters PresetParameters{}; // 0x28
        FVolumetricCloudsWindParameters WindParameters{}; // 0x138
        bool bPresetValid{}; // 0x174
        bool bWindValid{}; // 0x175
        uint8 padding_1[0x2]{}; // 0x176

        // Functions.
    };


}
