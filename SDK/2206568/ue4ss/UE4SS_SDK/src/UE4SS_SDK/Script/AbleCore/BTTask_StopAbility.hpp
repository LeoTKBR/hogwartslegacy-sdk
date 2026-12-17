#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskResult.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_StopAbility : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool CancelActive{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        TSubclassOf<UAblAbility> Ability{}; // 0x78
        TEnumAsByte<EAblAbilityTaskResult> ResultToUse{}; // 0x80
        uint8 padding_2[0x7]{}; // 0x81

        // Functions.
    };


}
