#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereArtDirectionParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereOverrideDirectionParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereOzoneParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmospherePlanetParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereScatteringParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereSkyOnlyParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkyAtmosphereParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x148;
        }

        FSkyAtmosphereParameters& operator=(const FSkyAtmosphereParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkyAtmospherePlanetParameters Planet{}; // 0x0
        FSkyAtmosphereScatteringParameters Scattering{}; // 0xC
        FSkyAtmosphereOzoneParameters Ozone{}; // 0x58
        FSkyAtmosphereArtDirectionParameters ArtDirection{}; // 0x78
        FSkyAtmosphereSkyOnlyParameters SkyOnly{}; // 0xE0
        FSkyAtmosphereOverrideDirectionParameters OverrideDirection{}; // 0x130

        // Functions.
    };


}
