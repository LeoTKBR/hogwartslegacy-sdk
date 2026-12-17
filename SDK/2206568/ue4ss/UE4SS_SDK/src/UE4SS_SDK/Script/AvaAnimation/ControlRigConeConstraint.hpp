#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FControlRigConeConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FControlRigConeConstraint& operator=(const FControlRigConeConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float YawLimit{}; // 0x0
        float PitchLimit{}; // 0x4
        float RollLimit{}; // 0x8
        FRotator ConeRotation{}; // 0xC

        // Functions.
    };


}
