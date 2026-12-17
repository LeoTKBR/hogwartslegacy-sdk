#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveIndexProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveNameProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_GroundAdjustment_Control.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_GroundAdjustment_ReachControl.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Int32Range.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x390 (unaligned: 0x390, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UIKDriver_GroundAdjustment : public WSDK::UIKDriver
    {
    public:
        // Properties.
        TArray<FIKDriver_GroundAdjustment_Control> Controls{}; // 0x28
        TEnumAsByte<ECollisionChannel> TraceChannel{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float TranslationInterpSpeed{}; // 0x3C
        float RotationInterpSpeed{}; // 0x40
        float MaxTranslationAdjustmentSpeed{}; // 0x44
        bool bEnableRetargeting{}; // 0x48
        bool bEnableAnticipation{}; // 0x49
        uint8 padding_2[0x6]{}; // 0x4A
        FRuntimeFloatCurve SwingAnticipationCurve{}; // 0x50
        FRuntimeFloatCurve AnticipationInterpSpeedFactor{}; // 0xD8
        FRuntimeFloatCurve RotationAmountInSwing{}; // 0x160
        TArray<FIKDriver_GroundAdjustment_ReachControl> ReachControls{}; // 0x1E8
        float MaxReachAdjustmentAngle{}; // 0x1F8
        float ReachAdjustToLowestOrHighest{}; // 0x1FC
        TArray<FInt32Range> TraceDelayRangePerLOD{}; // 0x200
        FCurveIndexProperty DisableCurve{}; // 0x210
        uint8 padding_3[0x2]{}; // 0x212
        FCurveNameProperty DisableCurveName{}; // 0x214
        FCurveNameProperty RaiseReachControlsCurveName{}; // 0x220
        FCurveNameProperty StretchToMaxExtensionCurveName{}; // 0x22C
        float StrideWarpSpringHalflife{}; // 0x238
        float GroundNormalSpringHalflife{}; // 0x23C
        uint8 padding_4[0x150]{}; // 0x240

        // Functions.
    };


}
