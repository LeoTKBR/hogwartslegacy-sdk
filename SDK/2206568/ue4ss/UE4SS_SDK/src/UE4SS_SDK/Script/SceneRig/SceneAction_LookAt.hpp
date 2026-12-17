#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/GazeStatesEnum.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneAction_LookAtPriority.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UAimEyesData;
    class UBoolProvider;
    class UFloatProvider;
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_LookAt : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        ESceneAction_LookAtPriority Priority{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1
        UFloatProvider* BlendInTime{}; // 0xA8
        UFloatProvider* BlendOutTime{}; // 0xB0
        UFloatProvider* TimeDelay{}; // 0xB8
        UBoolProvider* KeepStateOnCompletion{}; // 0xC0
        UFloatProvider* HeadLookAtAlpha{}; // 0xC8
        UTransformProvider* HeadLookAtPlacement{}; // 0xD0
        UFloatProvider* HeadYawOffset{}; // 0xD8
        UFloatProvider* HeadPitchOffset{}; // 0xE0
        UFloatProvider* LoosenessMultiplier{}; // 0xE8
        UFloatProvider* TrackingSpeedMultiplier{}; // 0xF0
        UFloatProvider* SpineMobility{}; // 0xF8
        UBoolProvider* ApplyConstraints{}; // 0x100
        UFloatProvider* EyeLookAtAlpha{}; // 0x108
        UBoolProvider* EyeLookAtAdditive{}; // 0x110
        UTransformProvider* EyeLookAtPlacement{}; // 0x118
        UFloatProvider* BlinkAlpha{}; // 0x120
        UBoolProvider* BlinkNow{}; // 0x128
        UFloatProvider* MicroDartsAlpha{}; // 0x130
        GazeStatesEnum GazeState{}; // 0x138
        uint8 padding_2[0x7]{}; // 0x139
        UFloatProvider* EyeYawOffset{}; // 0x140
        UFloatProvider* EyePitchOffset{}; // 0x148
        UAimEyesData* IdleAimEyes{}; // 0x150
        UAimEyesData* ListeningAimEyes{}; // 0x158
        UAimEyesData* SpeakingAimEyes{}; // 0x160

        // Functions.
    };


}
