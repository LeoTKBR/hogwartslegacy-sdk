#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblHermesSendMessageToTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EAblAbilityTargetType> m_MessageSender{}; // 0x70
        TEnumAsByte<EAblAbilityTargetType> m_MessageTarget{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        FName m_MessageName{}; // 0x74
        FName m_CleanupMessageName{}; // 0x7C
        uint8 padding_2[0x4]{}; // 0x84

        // Functions.
    };


}
