#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigBoneHierarchy.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_FourBoneIK_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FRigUnit_FourBoneIK_WorkData& operator=(const FRigUnit_FourBoneIK_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> BoneIndices{}; // 0x0
        TArray<float> BoneLengths{}; // 0x10
        TArray<FTransform> HelperATransforms{}; // 0x20
        TArray<FTransform> HelperBTransforms{}; // 0x30
        FRigBoneHierarchy ChainHierarchy{}; // 0x40

        // Functions.
    };


}
