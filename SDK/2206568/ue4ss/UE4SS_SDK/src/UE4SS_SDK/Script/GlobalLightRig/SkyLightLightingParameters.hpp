#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightAdvancedParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightDFAOParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightHemisphereParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightShadowParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkyLightLightingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FSkyLightLightingParameters& operator=(const FSkyLightLightingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkyLightBasicParameters Basic{}; // 0x0
        FSkyLightAdvancedParameters Advanced{}; // 0x10
        FSkyLightShadowParameters Shadows{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x4D
        FSkyLightDFAOParameters DFAO{}; // 0x50
        FSkyLightHemisphereParameters Hemisphere{}; // 0x68
        uint8 padding_2[0x4]{}; // 0xA4

        // Functions.
    };


}
