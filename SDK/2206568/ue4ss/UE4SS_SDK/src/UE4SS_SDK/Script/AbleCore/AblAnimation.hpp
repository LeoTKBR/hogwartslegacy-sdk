#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblAnimation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAblAnimation& operator=(const FAblAnimation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x30]{}; // 0x0
        TArray<FAblAnimationChannel> SortedAnimationChannels{}; // 0x30
        uint8 padding_2[0x38]{}; // 0x40

        // Functions.
    };


}
