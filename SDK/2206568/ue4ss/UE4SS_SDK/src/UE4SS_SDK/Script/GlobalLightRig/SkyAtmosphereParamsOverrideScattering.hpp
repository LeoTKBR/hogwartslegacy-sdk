#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereScatteringParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyAtmosphereParamsOverrideScattering : public WSDK::USkyAtmosphereParams
    {
    public:
        // Properties.
        FSkyAtmosphereScatteringParametersOverride Scattering{}; // 0x28

        // Functions.
    };


}
