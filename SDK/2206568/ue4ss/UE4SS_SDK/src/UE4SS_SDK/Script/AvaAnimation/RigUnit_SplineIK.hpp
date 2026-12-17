#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ESplineIKBoneAxis.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_SplineIK_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_SplineIK_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SplineIK : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x260;
        }

        FRigUnit_SplineIK& operator=(const FRigUnit_SplineIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StartBone{}; // 0x68
        FName EndBone{}; // 0x70
        ESplineIKBoneAxis BoneAxis{}; // 0x78
        bool bAutoCalculateSpline{}; // 0x79
        uint8 padding_1[0x2]{}; // 0x7A
        int32 PointCount{}; // 0x7C
        TArray<FTransform> ControlPoints{}; // 0x80
        float Roll{}; // 0x90
        float TwistStart{}; // 0x94
        float TwistEnd{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C
        FAlphaBlend TwistBlend{}; // 0xA0
        float Stretch{}; // 0xD0
        float Offset{}; // 0xD4
        uint8 padding_3[0x8]{}; // 0xD8
        FRigUnit_SplineIK_DebugSettings DebugSettings{}; // 0xE0
        FRigUnit_SplineIK_WorkData WorkData{}; // 0x120
        uint8 padding_4[0x8]{}; // 0x258

        // Functions.
    };


}
