#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightShaftsRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FDirectionalLightShaftsRelative& operator=(const FDirectionalLightShaftsRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_BloomTint : 1{}; // 0x0 (0x1)
        uint8 bOverride_LightShaftOverrideDirection : 1{}; // 0x0 (0x2)
        uint8 padding_1 : 1{}; // 0x0 (0x4)
        uint8 padding_2 : 1{}; // 0x0 (0x8)
        uint8 padding_3 : 1{}; // 0x0 (0x10)
        uint8 padding_4 : 1{}; // 0x0 (0x20)
        uint8 padding_5 : 1{}; // 0x0 (0x40)
        uint8 padding_6 : 1{}; // 0x0 (0x80)
        FAdjustedValueBoolean bEnableLightShaftOcclusion{}; // 0x1
        uint8 padding_7[0x2]{}; // 0x2
        FAdjustedValueFloat OcclusionMaskDarkness{}; // 0x4
        FAdjustedValueFloat OcclusionDepthRange{}; // 0x24
        FAdjustedValueBoolean bEnableLightShaftBloom{}; // 0x44
        uint8 padding_8[0x3]{}; // 0x45
        FAdjustedValueFloat BloomScale{}; // 0x48
        FAdjustedValueFloat BloomThreshold{}; // 0x68
        FColor BloomTint{}; // 0x88
        FVector LightShaftOverrideDirection{}; // 0x8C

        // Functions.
    };


}
