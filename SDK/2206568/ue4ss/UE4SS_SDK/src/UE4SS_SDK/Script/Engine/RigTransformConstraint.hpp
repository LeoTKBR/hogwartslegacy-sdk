#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EConstraintTransform.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigTransformConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigTransformConstraint& operator=(const FRigTransformConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EConstraintTransform::Type> TranformType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName ParentSpace{}; // 0x4
        float weight{}; // 0xC

        // Functions.
    };


}
