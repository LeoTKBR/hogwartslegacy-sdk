#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothCollisionPrim_Box.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothCollisionPrim_Convex.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothCollisionPrim_Sphere.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothCollisionPrim_SphereConnection.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothCollisionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FClothCollisionData& operator=(const FClothCollisionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FClothCollisionPrim_Sphere> Spheres{}; // 0x0
        TArray<FClothCollisionPrim_SphereConnection> SphereConnections{}; // 0x10
        TArray<FClothCollisionPrim_Convex> Convexes{}; // 0x20
        TArray<FClothCollisionPrim_Box> Boxes{}; // 0x30

        // Functions.
    };


}
