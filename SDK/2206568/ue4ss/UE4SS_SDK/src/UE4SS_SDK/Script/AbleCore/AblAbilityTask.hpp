#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityNode.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <UE4SS_SDK/Script/AbleCore/RelativeTime.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityTask : public WSDK::UAblAbilityNode
    {
    public:
        // Properties.
        FRelativeTime m_StartTime{}; // 0x28
        FRelativeTime m_EndTime{}; // 0x40
        TArray<TEnumAsByte<EAblAbilityTargetType>> m_TaskTargets{}; // 0x58
        bool m_Verbose{}; // 0x68
        bool m_IsDone{}; // 0x69
        uint8 padding_1[0x6]{}; // 0x6A

        // Functions.
    };


}
