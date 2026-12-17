#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightShadows
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FDirectionalLightShadows& operator=(const FDirectionalLightShadows& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ShadowResolutionScale{}; // 0x0
        float ShadowBias{}; // 0x4
        float ShadowSlopeBias{}; // 0x8
        float ShadowSharpen{}; // 0xC
        float ContactShadowLength{}; // 0x10
        float ContactShadowLengthWorldSpace{}; // 0x14
        bool bContactShadowLengthInWS{}; // 0x18
        bool bCastVolumetricShadow{}; // 0x19
        bool bCastTranslucentShadows{}; // 0x1A
        uint8 padding_1[0x1]{}; // 0x1B

        // Functions.
    };


}
