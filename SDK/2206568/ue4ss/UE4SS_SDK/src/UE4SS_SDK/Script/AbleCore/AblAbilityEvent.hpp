#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityNode.hpp>
#include <UE4SS_SDK/Script/AbleCore/RelativeTime.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityEvent : public WSDK::UAblAbilityNode
    {
    public:
        // Properties.
        FRelativeTime m_StartTime{}; // 0x28
        FName m_EventName{}; // 0x40
        bool m_Verbose{}; // 0x48
        bool m_IsDone{}; // 0x49
        uint8 padding_1[0x6]{}; // 0x4A

        // Functions.
    };


}
