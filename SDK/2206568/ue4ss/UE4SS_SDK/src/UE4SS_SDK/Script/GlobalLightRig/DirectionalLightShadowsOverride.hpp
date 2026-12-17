#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightShadowsOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDirectionalLightShadowsOverride& operator=(const FDirectionalLightShadowsOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_ShadowResolutionScale : 1{}; // 0x0 (0x1)
        uint8 bOverride_ShadowBias : 1{}; // 0x0 (0x2)
        uint8 bOverride_ShadowSlopeBias : 1{}; // 0x0 (0x4)
        uint8 bOverride_ShadowSharpen : 1{}; // 0x0 (0x8)
        uint8 bOverride_ContactShadowLength : 1{}; // 0x0 (0x10)
        uint8 bOverride_ContactShadowLengthWorldSpace : 1{}; // 0x0 (0x20)
        uint8 bOverride_ContactShadowLengthInWS : 1{}; // 0x0 (0x40)
        uint8 bOverride_CastVolumetricShadow : 1{}; // 0x0 (0x80)
        uint8 bOverride_CastTranslucentShadows : 1{}; // 0x1 (0x1)
        uint8 padding_1 : 1{}; // 0x1 (0x2)
        uint8 padding_2 : 1{}; // 0x1 (0x4)
        uint8 padding_3 : 1{}; // 0x1 (0x8)
        uint8 padding_4 : 1{}; // 0x1 (0x10)
        uint8 padding_5 : 1{}; // 0x1 (0x20)
        uint8 padding_6 : 1{}; // 0x1 (0x40)
        uint8 padding_7 : 1{}; // 0x1 (0x80)
        uint8 padding_8[0x2]{}; // 0x2
        float ShadowResolutionScale{}; // 0x4
        float ShadowBias{}; // 0x8
        float ShadowSlopeBias{}; // 0xC
        float ShadowSharpen{}; // 0x10
        float ContactShadowLength{}; // 0x14
        float ContactShadowLengthWorldSpace{}; // 0x18
        bool bContactShadowLengthInWS{}; // 0x1C
        bool bCastVolumetricShadow{}; // 0x1D
        bool bCastTranslucentShadows{}; // 0x1E
        uint8 padding_9[0x1]{}; // 0x1F

        // Functions.
    };


}
