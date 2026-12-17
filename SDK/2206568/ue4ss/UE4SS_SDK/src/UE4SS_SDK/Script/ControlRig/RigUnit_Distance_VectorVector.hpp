#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_Distance_VectorVector : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_Distance_VectorVector& operator=(const FRigUnit_Distance_VectorVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Argument0{}; // 0x8
        FVector Argument1{}; // 0x14
        float Result{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
