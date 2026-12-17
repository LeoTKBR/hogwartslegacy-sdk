#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UBlendProfile;

    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationActiveTransitionEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FAnimationActiveTransitionEntry& operator=(const FAnimationActiveTransitionEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xB8]{}; // 0x0
        UBlendProfile* BlendProfile{}; // 0xB8
        uint8 padding_2[0x8]{}; // 0xC0

        // Functions.
    };


}
