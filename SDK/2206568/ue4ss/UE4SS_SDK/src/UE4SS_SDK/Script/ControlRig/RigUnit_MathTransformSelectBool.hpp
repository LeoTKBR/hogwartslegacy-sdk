#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathTransformBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathTransformSelectBool : public WSDK::FRigUnit_MathTransformBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigUnit_MathTransformSelectBool& operator=(const FRigUnit_MathTransformSelectBool& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool Condition{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FTransform IfTrue{}; // 0x10
        FTransform IfFalse{}; // 0x40
        FTransform Result{}; // 0x70

        // Functions.
    };


}
