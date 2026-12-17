#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AmbulatoryAnimTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAmbulatoryTurnAssistAnimTask : public WSDK::UAmbulatoryAnimTask
    {
    public:
        // Properties.
        bool bUseFixedDirection{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        UCurveFloat* TurnAssistCurve{}; // 0x38
        UCurveFloat* TurnAssistTimeMultiplier{}; // 0x40
        FVector2D ResetTimerWithinRange{}; // 0x48
        uint8 padding_2[0x8]{}; // 0x50

        // Functions.
    };


}
