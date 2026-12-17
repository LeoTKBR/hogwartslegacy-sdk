#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInstancedTrailMemberRotationConstraint.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInstancedTrailMemberSpin
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FInstancedTrailMemberSpin& operator=(const FInstancedTrailMemberSpin& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float RotationsMin{}; // 0x0
        float RotationsMax{}; // 0x4
        EInstancedTrailMemberRotationConstraint RotationConstraint{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float Speed{}; // 0xC
        float Friction{}; // 0x10
        bool bFlipFlopSpeed{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        FVector Axis{}; // 0x18
        float RandomizeAxisConeHalfAngle{}; // 0x24
        float MinDelay{}; // 0x28
        float MaxDelay{}; // 0x2C
        float ChanceOfNoRotations{}; // 0x30

        // Functions.
    };


}
