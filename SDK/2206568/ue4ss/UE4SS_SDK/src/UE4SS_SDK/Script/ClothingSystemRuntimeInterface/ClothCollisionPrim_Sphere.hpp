#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FClothCollisionPrim_Sphere
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FClothCollisionPrim_Sphere& operator=(const FClothCollisionPrim_Sphere& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 BoneIndex{}; // 0x0
        float Radius{}; // 0x4
        FVector LocalPosition{}; // 0x8

        // Functions.
    };


}
