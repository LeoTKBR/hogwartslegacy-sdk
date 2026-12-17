#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC4 (unaligned: 0xC4, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightShadowsRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC4;
        }

        FDirectionalLightShadowsRelative& operator=(const FDirectionalLightShadowsRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAdjustedValueFloat ShadowResolutionScale{}; // 0x0
        FAdjustedValueFloat ShadowBias{}; // 0x20
        FAdjustedValueFloat ShadowSlopeBias{}; // 0x40
        FAdjustedValueFloat ShadowSharpen{}; // 0x60
        FAdjustedValueFloat ContactShadowLength{}; // 0x80
        FAdjustedValueFloat ContactShadowLengthWorldSpace{}; // 0xA0
        FAdjustedValueBoolean bContactShadowLengthInWS{}; // 0xC0
        FAdjustedValueBoolean bCastVolumetricShadow{}; // 0xC1
        FAdjustedValueBoolean bCastTranslucentShadows{}; // 0xC2
        uint8 padding_1[0x1]{}; // 0xC3

        // Functions.
    };


}
