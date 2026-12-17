#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyAtmosphereParamsOverrideFull : public WSDK::USkyAtmosphereParams
    {
    public:
        // Properties.
        FSkyAtmosphereParametersOverride Parameters{}; // 0x28

        // Functions.
    };


}
