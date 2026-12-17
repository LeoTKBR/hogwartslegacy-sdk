#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblUberAbility
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAblUberAbility& operator=(const FAblUberAbility& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TArray<FAblAbilityChannel> SortedAbilityChannels{}; // 0x8
        uint8 padding_2[0x8]{}; // 0x18

        // Functions.
    };


}
