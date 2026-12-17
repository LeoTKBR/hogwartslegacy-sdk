#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereArtDirectionParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyAtmosphereParamsOverrideArtDirection : public WSDK::USkyAtmosphereParams
    {
    public:
        // Properties.
        FSkyAtmosphereArtDirectionParametersOverride ArtDirection{}; // 0x28

        // Functions.
    };


}
