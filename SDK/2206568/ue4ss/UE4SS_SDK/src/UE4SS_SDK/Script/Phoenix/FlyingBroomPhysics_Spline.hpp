#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroomPhysics.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlyingBroomPhysics_Spline : public WSDK::UFlyingBroomPhysics
    {
    public:
        // Properties.
        float SplineTravelMaxSpeed{}; // 0x38
        float SplineTravelMinSpeed{}; // 0x3C
        float SplineTravelTurboSpeed{}; // 0x40
        float MaxHorizontalOffset{}; // 0x44
        float HorizontalOffsetSpeed{}; // 0x48
        float BarrelRollOffset{}; // 0x4C
        float MaxVerticalOffsetUp{}; // 0x50
        float MaxVerticalOffsetDown{}; // 0x54
        float VerticalOffsetSpeed{}; // 0x58
        float MaxYaw{}; // 0x5C
        float YawInterpSpeed{}; // 0x60
        TEnumAsByte<ECustomInterpType::Type> YawInterpType{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        float AnimYawInterpSpeed{}; // 0x68
        TEnumAsByte<ECustomInterpType::Type> AnimYawInterpType{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D
        float MaxPitch{}; // 0x70
        float PitchInterpSpeed{}; // 0x74
        TEnumAsByte<ECustomInterpType::Type> PitchInterpType{}; // 0x78
        uint8 padding_3[0x3]{}; // 0x79
        float SplineForwardInterpSpeed{}; // 0x7C
        TEnumAsByte<ECustomInterpType::Type> SplineForwardInterpType{}; // 0x80
        uint8 padding_4[0x3]{}; // 0x81
        float SplineOffsetInterpSpeed{}; // 0x84
        TEnumAsByte<ECustomInterpType::Type> SplineOffsetInterpType{}; // 0x88
        uint8 padding_5[0x3]{}; // 0x89
        float OrientToSplineSpeed{}; // 0x8C
        float MaxAnimPitch{}; // 0x90
        float MaxAnimYaw{}; // 0x94
        float EnemyCriticalMinDistanceOffset{}; // 0x98
        float EnemyMinDistanceOffset{}; // 0x9C
        float EnemyMaxDistanceOffset{}; // 0xA0
        float EnemyCriticalMaxDistanceOffset{}; // 0xA4
        float CameraInterpSpeed{}; // 0xA8
        TEnumAsByte<ECustomInterpType::Type> CameraInterpType{}; // 0xAC
        uint8 padding_6[0x3]{}; // 0xAD

        // Functions.
    };


}
