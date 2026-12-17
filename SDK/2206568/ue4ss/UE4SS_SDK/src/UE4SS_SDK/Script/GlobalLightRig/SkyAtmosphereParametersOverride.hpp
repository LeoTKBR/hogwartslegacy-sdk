#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereArtDirectionParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereOverrideDirectionParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereOzoneParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmospherePlanetParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereScatteringParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereSkyOnlyParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkyAtmosphereParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x178;
        }

        FSkyAtmosphereParametersOverride& operator=(const FSkyAtmosphereParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkyAtmospherePlanetParametersOverride Planet{}; // 0x0
        FSkyAtmosphereScatteringParametersOverride Scattering{}; // 0x10
        FSkyAtmosphereOzoneParametersOverride Ozone{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x84
        FSkyAtmosphereArtDirectionParametersOverride ArtDirection{}; // 0x88
        FSkyAtmosphereSkyOnlyParametersOverride SkyOnly{}; // 0xF8
        FSkyAtmosphereOverrideDirectionParametersOverride OverrideDirection{}; // 0x158
        uint8 padding_2[0x4]{}; // 0x174

        // Functions.
    };


}
