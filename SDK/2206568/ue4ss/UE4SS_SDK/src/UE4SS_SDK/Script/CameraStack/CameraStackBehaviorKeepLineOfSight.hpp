#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorKeepLineOfSight : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bDrawDebug{}; // 0x1B8
        uint8 padding_1[0x3]{}; // 0x1B9
        float MaximumAngleInRadians{}; // 0x1BC
        UCurveFloat* WalkAxisToMaxAngleScaleCurve{}; // 0x1C0
        int32 SweepCountPerUpdate{}; // 0x1C8
        float SecondsBetweenSweeps{}; // 0x1CC
        float StepSizeInRadians{}; // 0x1D0
        float RotationSpeed{}; // 0x1D4
        float InterpSpeed{}; // 0x1D8
        float RotationSpeedTight{}; // 0x1DC
        float InterpSpeedTight{}; // 0x1E0
        uint8 padding_2[0x4]{}; // 0x1E4
        UCurveFloat* CollisionProximityTimeToSpeedAlpha{}; // 0x1E8
        TEnumAsByte<ECollisionChannel> LineOfSightProbeChannel{}; // 0x1F0
        uint8 padding_3[0x3]{}; // 0x1F1
        float LineOfSightProbeSize{}; // 0x1F4
        FName TraceTagName{}; // 0x1F8
        uint8 padding_4[0x38]{}; // 0x200

        // Functions.
    };


}
