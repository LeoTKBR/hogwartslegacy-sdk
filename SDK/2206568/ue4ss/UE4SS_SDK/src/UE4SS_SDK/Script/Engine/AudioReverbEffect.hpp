#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AudioEffectParameters.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAudioReverbEffect : public WSDK::FAudioEffectParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FAudioReverbEffect& operator=(const FAudioReverbEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x40]{}; // 0x8

        // Functions.
    };


}
