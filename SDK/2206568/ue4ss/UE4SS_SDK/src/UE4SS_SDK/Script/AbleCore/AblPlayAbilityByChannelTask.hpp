#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbility;
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayAbilityByChannelTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> m_Ability{}; // 0x70
        TEnumAsByte<EAblAbilityTargetType> m_Owner{}; // 0x78
        TEnumAsByte<EAblAbilityTargetType> m_Instigator{}; // 0x79
        uint8 padding_1[0x2]{}; // 0x7A
        FName m_ChannelName{}; // 0x7C
        uint8 padding_2[0x4]{}; // 0x84
        TArray<UAblTaskCondition*> TaskConditions{}; // 0x88

        // Functions.
    };


}
