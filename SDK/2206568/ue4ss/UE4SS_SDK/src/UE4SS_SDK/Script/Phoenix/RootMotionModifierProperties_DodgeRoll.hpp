#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_DodgeRoll : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        bool bShadowBlink{}; // 0x30
        bool bShadowBlinkWithTarget{}; // 0x31
        TEnumAsByte<ECustomInterpType::Type> TurnToFaceInterpType{}; // 0x32
        uint8 padding_1[0x1]{}; // 0x33
        float TurnToFaceInterpSpeed{}; // 0x34
        float TurnToFaceInterpTime{}; // 0x38
        TEnumAsByte<ECustomInterpType::Type> RotationInterpType{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        float RotationInterpSpeed{}; // 0x40
        float RotationInterpTime{}; // 0x44
        float TranslationMultiplier{}; // 0x48
        uint8 padding_3[0x4]{}; // 0x4C
        UCurveFloat* TranslationMultiplierCurve{}; // 0x50
        float BlinkSpeed{}; // 0x58
        uint8 padding_4[0x4]{}; // 0x5C

        // Functions.
    };


}
