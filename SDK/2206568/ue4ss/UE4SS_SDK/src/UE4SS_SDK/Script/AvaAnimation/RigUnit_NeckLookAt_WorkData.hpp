#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_ConeConstraint.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigBoneHierarchy.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FRigUnit_NeckLookAt_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E0;
        }

        FRigUnit_NeckLookAt_WorkData& operator=(const FRigUnit_NeckLookAt_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> BoneIndices{}; // 0x0
        TArray<FQuat> BoneLocalRotations{}; // 0x10
        TArray<FRigUnit_NeckLookAt_ConeConstraint> PerBoneConstraints{}; // 0x20
        TArray<float> BoneLengths{}; // 0x30
        float ChainLength{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44
        TArray<float> BoneYawWeights{}; // 0x48
        TArray<float> BonePitchWeights{}; // 0x58
        FRigBoneHierarchy ChainHierarchy{}; // 0x68
        uint8 padding_2[0xE0]{}; // 0x100

        // Functions.
    };


}
