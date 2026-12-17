#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightHemisphereParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyLightParamsOverrideHemisphere : public WSDK::USkyLightParams
    {
    public:
        // Properties.
        FSkyLightHemisphereParametersOverride Hemisphere{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
