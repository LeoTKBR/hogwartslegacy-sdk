#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorLookAtBase : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FBox2D ScreenArea{}; // 0x1B8
        float RotationSpeed{}; // 0x1CC
        UCurveFloat* AngleToRotationSpeed{}; // 0x1D0
        bool bAffectYaw{}; // 0x1D8
        bool bAffectPitch{}; // 0x1D9
        uint8 padding_1[0x2]{}; // 0x1DA
        FVector2D PitchLimits{}; // 0x1DC
        uint8 padding_2[0x4]{}; // 0x1E4
        FRuntimeFloatCurve DistanceToWeightCurve{}; // 0x1E8
        bool bDisableOnInput{}; // 0x270
        bool bUseUnblendedStackValues{}; // 0x271
        uint8 padding_3[0x1E]{}; // 0x272

        // Functions.
    };


}
