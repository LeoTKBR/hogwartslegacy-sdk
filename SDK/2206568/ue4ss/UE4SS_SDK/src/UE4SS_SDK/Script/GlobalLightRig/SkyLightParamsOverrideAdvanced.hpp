#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightAdvancedParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyLightParamsOverrideAdvanced : public WSDK::USkyLightParams
    {
    public:
        // Properties.
        FSkyLightAdvancedParametersOverride Advanced{}; // 0x28

        // Functions.
    };


}
