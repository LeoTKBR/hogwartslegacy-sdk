#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigModifyBoneMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ModifyBoneTransforms_PerBone.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ModifyBoneTransforms_WorkData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_ModifyBoneTransforms : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FRigUnit_ModifyBoneTransforms& operator=(const FRigUnit_ModifyBoneTransforms& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigUnit_ModifyBoneTransforms_PerBone> BoneToModify{}; // 0x68
        float weight{}; // 0x78
        float WeightMinimum{}; // 0x7C
        float WeightMaximum{}; // 0x80
        EControlRigModifyBoneMode Mode{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85
        FRigUnit_ModifyBoneTransforms_WorkData WorkData{}; // 0x88

        // Functions.
    };


}
