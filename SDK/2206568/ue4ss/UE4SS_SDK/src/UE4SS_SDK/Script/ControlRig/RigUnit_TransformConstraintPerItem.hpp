#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ConstraintTarget.hpp>
#include <UE4SS_SDK/Script/ControlRig/ETransformSpaceMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_TransformConstraint_WorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TransformConstraintPerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FRigUnit_TransformConstraintPerItem& operator=(const FRigUnit_TransformConstraintPerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x68
        ETransformSpaceMode BaseTransformSpace{}; // 0x74
        uint8 padding_1[0xB]{}; // 0x75
        FTransform BaseTransform{}; // 0x80
        FRigElementKey BaseItem{}; // 0xB0
        uint8 padding_2[0x4]{}; // 0xBC
        TArray<FConstraintTarget> Targets{}; // 0xC0
        bool bUseInitialTransforms{}; // 0xD0
        uint8 padding_3[0x7]{}; // 0xD1
        FRigUnit_TransformConstraint_WorkData WorkData{}; // 0xD8
        uint8 padding_4[0x8]{}; // 0x138

        // Functions.
    };


}
