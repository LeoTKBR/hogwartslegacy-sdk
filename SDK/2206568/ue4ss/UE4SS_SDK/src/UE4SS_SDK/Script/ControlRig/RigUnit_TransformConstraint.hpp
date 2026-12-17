#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ConstraintTarget.hpp>
#include <UE4SS_SDK/Script/ControlRig/ETransformSpaceMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_TransformConstraint_WorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TransformConstraint : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FRigUnit_TransformConstraint& operator=(const FRigUnit_TransformConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        ETransformSpaceMode BaseTransformSpace{}; // 0x70
        uint8 padding_1[0xF]{}; // 0x71
        FTransform BaseTransform{}; // 0x80
        FName BaseBone{}; // 0xB0
        TArray<FConstraintTarget> Targets{}; // 0xB8
        bool bUseInitialTransforms{}; // 0xC8
        uint8 padding_2[0x7]{}; // 0xC9
        FRigUnit_TransformConstraint_WorkData WorkData{}; // 0xD0

        // Functions.
    };


}
