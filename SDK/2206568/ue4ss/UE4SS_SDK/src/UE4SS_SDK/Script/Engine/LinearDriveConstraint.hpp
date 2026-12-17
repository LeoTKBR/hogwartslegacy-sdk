#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintDrive.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLinearDriveConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FLinearDriveConstraint& operator=(const FLinearDriveConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector PositionTarget{}; // 0x0
        FVector VelocityTarget{}; // 0xC
        FConstraintDrive XDrive{}; // 0x18
        FConstraintDrive YDrive{}; // 0x28
        FConstraintDrive ZDrive{}; // 0x38
        uint8 bEnablePositionDrive : 1{}; // 0x48 (0x1)
        uint8 padding_1[0x3]{}; // 0x49

        // Functions.
    };


}
