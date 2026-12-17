#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveIndexProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveNameProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EIKDriver_GroundAdjustment_TraceShape.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x370 (unaligned: 0x370, alignment: 0x10)
    struct RC_UE4SS_SDK_API FIKDriver_GroundAdjustment_Control
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x370;
        }

        FIKDriver_GroundAdjustment_Control& operator=(const FIKDriver_GroundAdjustment_Control& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReferenceEx BoneReference{}; // 0x0
        FBoneReferenceEx TraceBoneReference{}; // 0x10
        EIKDriver_GroundAdjustment_TraceShape TraceShape{}; // 0x20
        uint8 padding_1[0xF]{}; // 0x21
        FTransform TraceShapeLocalOffset{}; // 0x30
        bool bTraceComplex{}; // 0x60
        bool bRequireOnGroundForStepDown{}; // 0x61
        uint8 padding_2[0x2]{}; // 0x62
        float MaxStepUpHeight{}; // 0x64
        float MaxStepDownHeight{}; // 0x68
        float MaxAdjustmentAngle{}; // 0x6C
        float MaxControlHeight{}; // 0x70
        FCurveIndexProperty TimeToContactCurve{}; // 0x74
        uint8 padding_3[0x2]{}; // 0x76
        FCurveNameProperty TimeToContactCurveName{}; // 0x78
        FBoneReferenceEx AnticipationTargetBoneReference{}; // 0x84
        FName AlphaVariableName{}; // 0x94
        FName TargetTransformVariableName{}; // 0x9C
        FName ExtensionVariableName{}; // 0xA4
        float MaxLegExtension{}; // 0xAC
        uint8 padding_4[0x2C0]{}; // 0xB0

        // Functions.
    };


}
