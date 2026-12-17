#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairCollisionConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FHairCollisionConstraint& operator=(const FHairCollisionConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool SolveCollision{}; // 0x0
        bool ProjectCollision{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float StaticFriction{}; // 0x4
        float KineticFriction{}; // 0x8
        float StrandsViscosity{}; // 0xC
        FIntVector GridDimension{}; // 0x10
        float CollisionRadius{}; // 0x1C
        FRuntimeFloatCurve RadiusScale{}; // 0x20

        // Functions.
    };


}
