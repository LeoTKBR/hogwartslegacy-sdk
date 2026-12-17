#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaBlendOption.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInputAlphaBoolBlend
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FInputAlphaBoolBlend& operator=(const FInputAlphaBoolBlend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BlendInTime{}; // 0x0
        float BlendOutTime{}; // 0x4
        EAlphaBlendOption BlendOption{}; // 0x8
        bool bInitialized{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA
        UCurveFloat* CustomCurve{}; // 0x10
        FAlphaBlend AlphaBlend{}; // 0x18

        // Functions.
    };


}
