#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_JumpNudge : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float TimeWhenPlayerCanChangeJumpType{}; // 0x30
        TEnumAsByte<ECustomInterpType::Type> TurnToFaceInterpType{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float TurnToFaceInterpSpeed{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        UCurveFloat* DeadZoneCurve{}; // 0x40
        FVector2D MaxStrafeSpeed{}; // 0x48
        TEnumAsByte<ECustomInterpType::Type> StrafeInterpType{}; // 0x50
        uint8 padding_3[0x3]{}; // 0x51
        float StrafeInterpSpeed{}; // 0x54
        TEnumAsByte<ECustomInterpType::Type> StrafeRotationInterpType{}; // 0x58
        uint8 padding_4[0x3]{}; // 0x59
        float StrafeRotationInterpSpeed{}; // 0x5C
        TEnumAsByte<ECustomInterpType::Type> StrafeTranslationInterpType{}; // 0x60
        uint8 padding_5[0x3]{}; // 0x61
        float StrafeTranslationInterpSpeed{}; // 0x64
        TEnumAsByte<ECustomInterpType::Type> ShortJumpRotationInterpType{}; // 0x68
        uint8 padding_6[0x3]{}; // 0x69
        float ShortJumpRotationInterpSpeed{}; // 0x6C
        TEnumAsByte<ECustomInterpType::Type> LongJumpRotationInterpType{}; // 0x70
        uint8 padding_7[0x3]{}; // 0x71
        float LongJumpRotationInterpSpeed{}; // 0x74
        float LongJumpMinStickPercentage{}; // 0x78
        float LongJumpPullBackOnStickPercentage{}; // 0x7C
        TEnumAsByte<ECustomInterpType::Type> SprintJumpRotationInterpType{}; // 0x80
        uint8 padding_8[0x3]{}; // 0x81
        float SprintJumpRotationInterpSpeed{}; // 0x84
        float SprintJumpMinStickPercentage{}; // 0x88
        float SprintJumpPullBackOnStickPercentage{}; // 0x8C

        // Functions.
    };


}
