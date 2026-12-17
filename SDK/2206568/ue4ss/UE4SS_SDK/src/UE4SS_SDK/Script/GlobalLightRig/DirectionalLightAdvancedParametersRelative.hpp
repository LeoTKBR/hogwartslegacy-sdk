#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightAdvancedParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FDirectionalLightAdvancedParametersRelative& operator=(const FDirectionalLightAdvancedParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_LightingChannels : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        FAdjustedValueFloat LightSourceAngle{}; // 0x4
        FAdjustedValueFloat LightSourceSoftAngle{}; // 0x24
        FLightingChannels LightingChannels{}; // 0x44
        FAdjustedValueBoolean bAffectDynamicIndirectLighting{}; // 0x45
        FAdjustedValueBoolean bAffectTranslucentLighting{}; // 0x46
        FAdjustedValueBoolean bTransmission{}; // 0x47
        FAdjustedValueBoolean bUsedAsAtmosphereSunLight{}; // 0x48
        FAdjustedValueBoolean bProbeOnly{}; // 0x49
        uint8 padding_9[0x2]{}; // 0x4A

        // Functions.
    };


}
