#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInstancedTrailMemberVelocity
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FInstancedTrailMemberVelocity& operator=(const FInstancedTrailMemberVelocity& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Inherit{}; // 0x0
        float Damping{}; // 0x4
        float RandomInheritConeHalfAngle{}; // 0x8
        FVector LocalVelocity{}; // 0xC
        bool bLocalVelocity{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        float LocalVelocityConeHalfAngle{}; // 0x1C

        // Functions.
    };


}
