#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EContextTaskOperationType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UablInputContextTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<FInputContextWithType> Contexts{}; // 0x70
        TEnumAsByte<EContextTaskOperationType::Type> ContextTaskOperation{}; // 0x80
        bool bOnlyDoOperationDuringCombatMode{}; // 0x81
        bool bOnlyDoOperationInNonCombatMode{}; // 0x82
        bool bIgnoreLeafNodeSwitch{}; // 0x83
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
