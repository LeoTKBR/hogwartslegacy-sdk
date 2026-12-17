#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FClothPhysicsProperties_Legacy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FClothPhysicsProperties_Legacy& operator=(const FClothPhysicsProperties_Legacy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float VerticalResistance{}; // 0x0
        float HorizontalResistance{}; // 0x4
        float BendResistance{}; // 0x8
        float ShearResistance{}; // 0xC
        float Friction{}; // 0x10
        float Damping{}; // 0x14
        float TetherStiffness{}; // 0x18
        float TetherLimit{}; // 0x1C
        float Drag{}; // 0x20
        float StiffnessFrequency{}; // 0x24
        float GravityScale{}; // 0x28
        float MassScale{}; // 0x2C
        float InertiaBlend{}; // 0x30
        float SelfCollisionThickness{}; // 0x34
        float SelfCollisionSquashScale{}; // 0x38
        float SelfCollisionStiffness{}; // 0x3C
        float SolverFrequency{}; // 0x40
        float FiberCompression{}; // 0x44
        float FiberExpansion{}; // 0x48
        float FiberResistance{}; // 0x4C

        // Functions.
    };


}
