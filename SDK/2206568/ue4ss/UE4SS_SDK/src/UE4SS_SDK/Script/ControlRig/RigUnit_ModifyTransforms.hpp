#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigModifyBoneMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ModifyTransforms_PerItem.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ModifyTransforms_WorkData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_ModifyTransforms : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FRigUnit_ModifyTransforms& operator=(const FRigUnit_ModifyTransforms& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigUnit_ModifyTransforms_PerItem> ItemToModify{}; // 0x68
        float weight{}; // 0x78
        float WeightMinimum{}; // 0x7C
        float WeightMaximum{}; // 0x80
        EControlRigModifyBoneMode Mode{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85
        FRigUnit_ModifyTransforms_WorkData WorkData{}; // 0x88

        // Functions.
    };


}
