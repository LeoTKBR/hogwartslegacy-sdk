#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class USoundBase;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundTrackKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSoundTrackKey& operator=(const FSoundTrackKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Time{}; // 0x0
        float Volume{}; // 0x4
        float Pitch{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        USoundBase* Sound{}; // 0x10

        // Functions.
    };


}
