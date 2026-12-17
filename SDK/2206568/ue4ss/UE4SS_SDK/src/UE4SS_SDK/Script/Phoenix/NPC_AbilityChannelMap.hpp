#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_AbilityChannel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_AbilityChannelMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FNPC_AbilityChannelMap& operator=(const FNPC_AbilityChannelMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        ENPC_AbilityChannel Channel{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
