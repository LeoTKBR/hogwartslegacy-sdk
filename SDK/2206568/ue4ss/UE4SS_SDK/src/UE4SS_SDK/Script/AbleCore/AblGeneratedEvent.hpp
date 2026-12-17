#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityEvent.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblGeneratedEvent : public WSDK::UAblAbilityEvent
    {
    public:
        // Properties.
        bool bIsActive{}; // 0x50
        bool bRemovable{}; // 0x51
        uint8 padding_1[0x6]{}; // 0x52

        // Functions.
    };


}
