#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FLEDFadeEffectProperty
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FLEDFadeEffectProperty& operator=(const FLEDFadeEffectProperty& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FadeTime{}; // 0x0
        FColor FadeToRGB{}; // 0x4
        uint8 padding_1[0x38]{}; // 0x8

        // Functions.
    };


}
