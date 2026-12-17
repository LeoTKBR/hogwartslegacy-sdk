#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightLightingParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyLightParamsOverrideFull : public WSDK::USkyLightParams
    {
    public:
        // Properties.
        FSkyLightLightingParametersOverride Parameters{}; // 0x28

        // Functions.
    };


}
