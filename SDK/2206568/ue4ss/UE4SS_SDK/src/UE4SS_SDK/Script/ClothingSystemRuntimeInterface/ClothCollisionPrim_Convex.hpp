#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothCollisionPrim_ConvexFace.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothCollisionPrim_Convex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FClothCollisionPrim_Convex& operator=(const FClothCollisionPrim_Convex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FClothCollisionPrim_ConvexFace> Faces{}; // 0x0
        TArray<FVector> SurfacePoints{}; // 0x10
        int32 BoneIndex{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
