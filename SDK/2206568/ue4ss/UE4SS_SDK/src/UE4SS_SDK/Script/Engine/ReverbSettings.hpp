#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UReverbEffect;
    class USoundEffectSubmixPreset;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FReverbSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FReverbSettings& operator=(const FReverbSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bApplyReverb{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UReverbEffect* ReverbEffect{}; // 0x8
        USoundEffectSubmixPreset* ReverbPluginEffect{}; // 0x10
        float Volume{}; // 0x18
        float FadeTime{}; // 0x1C

        // Functions.
    };


}
