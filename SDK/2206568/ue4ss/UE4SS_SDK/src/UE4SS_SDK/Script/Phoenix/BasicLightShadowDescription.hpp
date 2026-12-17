#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBasicLightShadowDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FBasicLightShadowDescription& operator=(const FBasicLightShadowDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bCastShadows : 1{}; // 0x0 (0x1)
        uint8 bCastStaticShadows : 1{}; // 0x0 (0x2)
        uint8 bCastDynamicShadows : 1{}; // 0x0 (0x4)
        uint8 bCastVolumetricShadow : 1{}; // 0x0 (0x8)
        uint8 bContactShadowLengthInWS : 1{}; // 0x0 (0x10)
        uint8 bCastTranslucentShadows : 1{}; // 0x0 (0x20)
        uint8 bCastShadowsFromCinematicObjectsOnly : 1{}; // 0x0 (0x40)
        uint8 padding_1 : 1{}; // 0x0 (0x80)
        uint8 padding_2[0x3]{}; // 0x1
        float ShadowResolutionScale{}; // 0x4
        float ShadowBias{}; // 0x8
        float ShadowSlopeBias{}; // 0xC
        float ShadowSharpen{}; // 0x10
        float ContactShadowLength{}; // 0x14
        float NearShadowClippingDistance{}; // 0x18

        // Functions.
    };


}
