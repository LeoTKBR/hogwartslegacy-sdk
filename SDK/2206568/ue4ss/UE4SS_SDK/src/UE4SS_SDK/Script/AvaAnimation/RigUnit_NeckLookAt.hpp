#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_BoneRotation.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_ConeConstraint.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_ConeConstraintBone.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_SoftAngleLimits.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_Target.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x500 (unaligned: 0x500, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_NeckLookAt : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x500;
        }

        FRigUnit_NeckLookAt& operator=(const FRigUnit_NeckLookAt& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName EffectorBone{}; // 0x68
        FName StartBone{}; // 0x70
        FRotator SpaceRotationSetting{}; // 0x78
        FRotator BaseBoneRotation{}; // 0x84
        TArray<FRigUnit_NeckLookAt_BoneRotation> BoneRotations{}; // 0x90
        FRigUnit_NeckLookAt_Target Target{}; // 0xA0
        float SpineMobility{}; // 0xC4
        FRuntimeFloatCurve YawWeightCurve{}; // 0xC8
        FRuntimeFloatCurve PitchWeightCurve{}; // 0x150
        FRuntimeFloatCurve PitchFromYawWeightCurve{}; // 0x1D8
        FRigUnit_NeckLookAt_SoftAngleLimits InputYawMapping{}; // 0x260
        FRigUnit_NeckLookAt_SoftAngleLimits InputPitchMapping{}; // 0x270
        bool bApplyConstraints{}; // 0x280
        uint8 padding_1[0xF]{}; // 0x281
        FRigUnit_NeckLookAt_ConeConstraint BaseConstraint{}; // 0x290
        TArray<FRigUnit_NeckLookAt_ConeConstraintBone> BoneConstraints{}; // 0x2C0
        FRigUnit_NeckLookAt_DebugSettings DebugSettings{}; // 0x2D0
        FRigUnit_NeckLookAt_WorkData WorkData{}; // 0x320

        // Functions.
    };


}
