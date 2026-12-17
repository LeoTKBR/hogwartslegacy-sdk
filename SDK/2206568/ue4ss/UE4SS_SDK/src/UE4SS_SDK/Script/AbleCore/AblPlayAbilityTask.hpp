#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayAbilityTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> m_Ability{}; // 0x70
        TEnumAsByte<EAblAbilityTargetType> m_Owner{}; // 0x78
        TEnumAsByte<EAblAbilityTargetType> m_Instigator{}; // 0x79
        uint8 padding_1[0x6]{}; // 0x7A

        // Functions.
    };


}
