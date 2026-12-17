#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class USoundMix;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPassiveSoundMixModifier
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPassiveSoundMixModifier& operator=(const FPassiveSoundMixModifier& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USoundMix* SoundMix{}; // 0x0
        float MinVolumeThreshold{}; // 0x8
        float MaxVolumeThreshold{}; // 0xC

        // Functions.
    };


}
