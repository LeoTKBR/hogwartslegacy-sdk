#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudLightingParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSkyLightParameters.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudLightingParamsSimple : public WSDK::UCloudLightingParams
    {
    public:
        // Properties.
        FVolumetricCloudsBasicParameters Basic{}; // 0x28
        FVolumetricCloudsSkyLightParameters SkyLight{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
