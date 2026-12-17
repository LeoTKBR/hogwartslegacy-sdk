#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveIndexProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveNameProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirections.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FIKDriver_AimAtConstrainedControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2A0;
        }

        FIKDriver_AimAtConstrainedControl& operator=(const FIKDriver_AimAtConstrainedControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAnimationDirections DirectionDriver{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FBoneReferenceEx AimBoneReference{}; // 0x4
        FBoneReferenceEx NeckBoneReference{}; // 0x14
        FRotator RotationOffset{}; // 0x24
        FName AimAlphaVariableName{}; // 0x30
        FName AimTargetVariableName{}; // 0x38
        FName AimLoosenessVariableName{}; // 0x40
        FName SpineMobilityVariableName{}; // 0x48
        FName ApplyConstraintsVariableName{}; // 0x50
        bool bLimitDirectionToCone{}; // 0x58
        uint8 padding_2[0x3]{}; // 0x59
        float YawLimit{}; // 0x5C
        float PitchLimit{}; // 0x60
        uint8 padding_3[0x4]{}; // 0x64
        FRuntimeFloatCurve LimitFactorOverSpeed{}; // 0x68
        float YawFrequency{}; // 0xF0
        float YawDampingRatio{}; // 0xF4
        float PitchFrequency{}; // 0xF8
        float PitchDampingRatio{}; // 0xFC
        float BlendInDuration{}; // 0x100
        float BlendOutDuration{}; // 0x104
        float BackDeadZoneAngle{}; // 0x108
        FCurveIndexProperty DisableCurve{}; // 0x10C
        FCurveIndexProperty YawFrequencyCurve{}; // 0x10E
        FCurveIndexProperty PitchFrequencyCurve{}; // 0x110
        uint8 padding_4[0x2]{}; // 0x112
        FCurveNameProperty DisableCurveName{}; // 0x114
        FCurveNameProperty YawFrequencyCurveName{}; // 0x120
        FCurveNameProperty PitchFrequencyCurveName{}; // 0x12C
        uint8 padding_5[0x168]{}; // 0x138

        // Functions.
    };


}
