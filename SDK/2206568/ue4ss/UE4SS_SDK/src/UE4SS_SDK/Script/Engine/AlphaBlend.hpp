#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaBlendOption.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAlphaBlend
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAlphaBlend& operator=(const FAlphaBlend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveFloat* CustomCurve{}; // 0x0
        float BlendTime{}; // 0x8
        uint8 padding_1[0x18]{}; // 0xC
        EAlphaBlendOption BlendOption{}; // 0x24
        uint8 padding_2[0xB]{}; // 0x25

        // Functions.
    };


}
