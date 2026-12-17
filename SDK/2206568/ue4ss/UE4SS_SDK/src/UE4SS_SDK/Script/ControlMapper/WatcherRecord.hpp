#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputFilter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UWatcherRecord : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FInputFilter> LogicFilters{}; // 0x28
        bool bRequireControlReleaseBeforeActionPressed{}; // 0x38
        bool bFilterMustBeTrueAtActionPressed{}; // 0x39
        bool bFilterMustBeTrueAtActionReleased{}; // 0x3A
        bool bActionPressedMustHaveBeenSentToSendActionReleased{}; // 0x3B
        bool bRequireRepressAfterCancel{}; // 0x3C
        bool bExecuteWhenPaused{}; // 0x3D
        bool bModifierRequired{}; // 0x3E
        uint8 padding_1[0x1]{}; // 0x3F
        FName_GameLogicExpression ModifierName{}; // 0x40
        bool bRequiredModifierValue{}; // 0x48
        uint8 padding_2[0xF]{}; // 0x49

        // Functions.
    };


}
