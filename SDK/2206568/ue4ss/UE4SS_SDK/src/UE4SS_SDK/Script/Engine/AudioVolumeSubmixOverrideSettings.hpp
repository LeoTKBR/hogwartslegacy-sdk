#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USoundEffectSubmixPreset;
    class USoundSubmix;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAudioVolumeSubmixOverrideSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAudioVolumeSubmixOverrideSettings& operator=(const FAudioVolumeSubmixOverrideSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USoundSubmix* Submix{}; // 0x0
        TArray<USoundEffectSubmixPreset*> SubmixEffectChain{}; // 0x8
        float CrossfadeTime{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
