#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECruiseSpeed.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationProvider;
    class USceneAction_Animation;
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_StitchingEnter : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UAnimationProvider* Animation{}; // 0xA0
        FAnimationRequestLayerReference Layer{}; // 0xA8
        USceneAction_Animation* PreviousAnimationAction{}; // 0xB0
        USceneAction_Animation* NextAnimationAction{}; // 0xB8
        UTransformProvider* StartPlacement{}; // 0xC0
        UTransformProvider* EndPlacement{}; // 0xC8
        float EndSpeed{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4
        UTransformProvider* PreviewPlacement{}; // 0xD8
        float PreviewStartSpeed{}; // 0xE0
        int32 StepsToIterateStartPhases{}; // 0xE4
        TArray<UTransformProvider*> AdditionalSplinePoints{}; // 0xE8
        bool StartPhaseRequiresNoMatch{}; // 0xF8
        bool EndPhaseRequiresNoMatch{}; // 0xF9
        uint8 padding_2[0x2]{}; // 0xFA
        float InBlendTime{}; // 0xFC
        bool InBlendIsInertial{}; // 0x100
        uint8 padding_3[0x3]{}; // 0x101
        float MidBlendTime{}; // 0x104
        bool MidBlendIsInertial{}; // 0x108
        uint8 padding_4[0x3]{}; // 0x109
        float OutBlendTime{}; // 0x10C
        bool OutBlendIsInertial{}; // 0x110
        uint8 padding_5[0x3]{}; // 0x111
        float PostAnimationInertialBlendTime{}; // 0x114
        bool ScaleRootMotion{}; // 0x118
        bool WarpStride{}; // 0x119
        uint8 padding_6[0x2]{}; // 0x11A
        float StrideWarpFactor{}; // 0x11C
        bool HoldFootPositionWhenPlanted{}; // 0x120
        uint8 padding_7[0x3]{}; // 0x121
        float StrideBias{}; // 0x124
        bool ModifySpeedAndDuration{}; // 0x128
        uint8 padding_8[0x3]{}; // 0x129
        float MinCadenceFactor{}; // 0x12C
        float MaxCadenceFactor{}; // 0x130
        float MinStrideFactor{}; // 0x134
        float MaxStrideFactor{}; // 0x138
        float StartPhaseOffset{}; // 0x13C
        float EndPhaseOffset{}; // 0x140
        bool TrapezoidalVelocity{}; // 0x144
        uint8 padding_9[0x3]{}; // 0x145
        float Acceleration{}; // 0x148
        float Deceleration{}; // 0x14C
        ECruiseSpeed CruiseSpeedChoice{}; // 0x150
        uint8 padding_10[0x3]{}; // 0x151
        float SpecifiedCruisingSpeed{}; // 0x154
        bool CastRayToDetectFloor{}; // 0x158
        uint8 padding_11[0x3]{}; // 0x159
        float VerticalCapsuleOffset{}; // 0x15C
        FTimeRigOutputSymbol BlendIn{}; // 0x160
        FTimeRigOutputSymbol StitchEnds{}; // 0x178
        FTimeRigOutputSymbol BlendOut{}; // 0x190
        bool bExitStitch{}; // 0x1A8
        uint8 padding_12[0x3]{}; // 0x1A9
        float ExitTurningRate{}; // 0x1AC

        // Functions.
    };


}
