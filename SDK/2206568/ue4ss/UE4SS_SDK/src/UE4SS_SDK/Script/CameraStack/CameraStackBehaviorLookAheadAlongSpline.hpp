#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorLookAtBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UCameraStackSplineGetter;

    // Super Size: 0x290
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorLookAheadAlongSpline : public WSDK::UCameraStackBehaviorLookAtBase
    {
    public:
        // Properties.
        UCameraStackSplineGetter* SplineGetter{}; // 0x290
        FVector CameraTargetOffset{}; // 0x298
        FVector2D DistanceFromSplineThresholdRange{}; // 0x2A4
        FVector2D HeightDifferenceFromSplineThresholdRange{}; // 0x2AC
        float LookAheadDistance{}; // 0x2B4
        float PointOrDirectionInterp{}; // 0x2B8
        float TargetOffsetFactor{}; // 0x2BC
        bool bOnlyInForwardDirection{}; // 0x2C0
        uint8 padding_1[0x3]{}; // 0x2C1
        FVector2D DirectionDifferenceFromSplineThresholdRange{}; // 0x2C4
        bool bReturnPitchToDefault{}; // 0x2CC
        uint8 padding_2[0x3]{}; // 0x2CD
        FCameraOptionName FollowCameraSpeedOptionName{}; // 0x2D0
        bool bDebugDraw{}; // 0x2D8
        uint8 padding_3[0x2F]{}; // 0x2D9

        // Functions.
    };


}
