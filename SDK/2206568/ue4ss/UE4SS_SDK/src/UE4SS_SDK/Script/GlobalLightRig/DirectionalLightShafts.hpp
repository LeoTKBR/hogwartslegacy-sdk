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
    struct RC_UE4SS_SDK_API FDirectionalLightShafts
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDirectionalLightShafts& operator=(const FDirectionalLightShafts& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnableLightShaftOcclusion{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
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
