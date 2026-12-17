#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AudioEffectParameters.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAudioEQEffect : public WSDK::FAudioEffectParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAudioEQEffect& operator=(const FAudioEQEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        float FrequencyCenter0{}; // 0x10
        float Gain0{}; // 0x14
        float Bandwidth0{}; // 0x18
        float FrequencyCenter1{}; // 0x1C
        float Gain1{}; // 0x20
        float Bandwidth1{}; // 0x24
        float FrequencyCenter2{}; // 0x28
        float Gain2{}; // 0x2C
        float Bandwidth2{}; // 0x30
        float FrequencyCenter3{}; // 0x34
        float Gain3{}; // 0x38
        float Bandwidth3{}; // 0x3C

        // Functions.
    };


}
