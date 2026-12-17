#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightAdvancedParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightDFAOParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightHemisphereParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightShadowParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkyLightLightingParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FSkyLightLightingParametersOverride& operator=(const FSkyLightLightingParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkyLightBasicParametersOverride Basic{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x14
        FSkyLightAdvancedParametersOverride Advanced{}; // 0x18
        FSkyLightShadowParametersOverride Shadows{}; // 0x50
        uint8 padding_2[0x2]{}; // 0x56
        FSkyLightDFAOParametersOverride DFAO{}; // 0x58
        FSkyLightHemisphereParametersOverride Hemisphere{}; // 0x74

        // Functions.
    };


}
