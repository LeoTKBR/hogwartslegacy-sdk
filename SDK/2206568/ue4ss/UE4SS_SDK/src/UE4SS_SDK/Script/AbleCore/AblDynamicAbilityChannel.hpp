#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityChannel.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblDynamicAbilityChannel : public WSDK::FAblAbilityChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FAblDynamicAbilityChannel& operator=(const FAblDynamicAbilityChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x88

        // Functions.
    };


}
