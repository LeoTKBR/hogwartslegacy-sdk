#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERootMotionModTurnAssistMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERootMotionModTurnAssistUseDirection.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_TurnAssist : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        TEnumAsByte<ERootMotionModTurnAssistUseDirection::Type> UseDirection{}; // 0x30
        TEnumAsByte<ERootMotionModTurnAssistMethod::Type> UseMethod{}; // 0x31
        TEnumAsByte<ECustomInterpType::Type> RotationInterpType{}; // 0x32
        uint8 padding_1[0x1]{}; // 0x33
        float RegularSpeedRotationInterpSpeed{}; // 0x34
        bool bScaleRotationBasedOnSpeed{}; // 0x38
        uint8 padding_2[0x3]{}; // 0x39
        float LowSpeedRotationInterpSpeed{}; // 0x3C
        FVector2D SpeedRange{}; // 0x40
        float SpringHalflife{}; // 0x48
        float SpringLowSpeedHalflifeMultiplier{}; // 0x4C
        bool bAdjustTranslationBasedOnTurn{}; // 0x50
        uint8 padding_3[0x3]{}; // 0x51
        FVector2D TranslationAdjustAngleRange{}; // 0x54
        float TranslationAdjustMinMultiplier{}; // 0x5C
        bool bUseFixedDirection{}; // 0x60
        uint8 padding_4[0x7]{}; // 0x61
        UCurveFloat* TurnAssistCurve{}; // 0x68
        UCurveFloat* TurnAssistTimeMultiplier{}; // 0x70
        float MinRotationScaleBasedOnSpeed{}; // 0x78
        FVector2D AllowedRangeFromFallLine{}; // 0x7C
        bool bIgnoreTargetTracker{}; // 0x84
        bool bAllowDesiredDirectionUpdates{}; // 0x85
        uint8 padding_5[0x2]{}; // 0x86
        float DesiredDirectionUpdateDuration{}; // 0x88
        bool bDebug{}; // 0x8C
        TEnumAsByte<ECustomInterpType::Type> SplineRotationInterpType{}; // 0x8D
        uint8 padding_6[0x2]{}; // 0x8E
        float SplineRotationInterpSpeed{}; // 0x90
        uint8 padding_7[0x4]{}; // 0x94

        // Functions.
    };


}
