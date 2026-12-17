#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETurnAssistUseDirection.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablTurnAssistTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<ETurnAssistUseDirection::Type> UseDirection{}; // 0x70
        bool bUseFixedDirection{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72
        UCurveFloat* FixedDeltaTurnAssistCurve{}; // 0x78
        UCurveFloat* TurnAssistCurve{}; // 0x80
        UCurveFloat* TurnAssistTimeMultiplier{}; // 0x88
        bool bScaleRotationBasedOnSpeed{}; // 0x90
        uint8 padding_2[0x3]{}; // 0x91
        float MinRotationScaleBasedOnSpeed{}; // 0x94
        FVector2D AllowedRangeFromFallLine{}; // 0x98
        UCurveFloat* StrafeTurnAssistCurve{}; // 0xA0
        UCurveFloat* StrafeTurnAssistTimeMultiplier{}; // 0xA8
        bool bIgnoreTargetTracker{}; // 0xB0
        uint8 padding_3[0x7]{}; // 0xB1

        // Functions.
    };


}
