#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightShaftsOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDirectionalLightShaftsOverride& operator=(const FDirectionalLightShaftsOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_EnableLightShaftOcclusion : 1{}; // 0x0 (0x1)
        uint8 bOverride_OcclusionMaskDarkness : 1{}; // 0x0 (0x2)
        uint8 bOverride_OcclusionDepthRange : 1{}; // 0x0 (0x4)
        uint8 bOverride_EnableLightShaftBloom : 1{}; // 0x0 (0x8)
        uint8 bOverride_BloomScale : 1{}; // 0x0 (0x10)
        uint8 bOverride_BloomThreshold : 1{}; // 0x0 (0x20)
        uint8 bOverride_BloomTint : 1{}; // 0x0 (0x40)
        uint8 bOverride_LightShaftOverrideDirection : 1{}; // 0x0 (0x80)
        bool bEnableLightShaftOcclusion{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float OcclusionMaskDarkness{}; // 0x4
        float OcclusionDepthRange{}; // 0x8
        bool bEnableLightShaftBloom{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        float BloomScale{}; // 0x10
        float BloomThreshold{}; // 0x14
        FColor BloomTint{}; // 0x18
        FVector LightShaftOverrideDirection{}; // 0x1C

        // Functions.
    };


}
