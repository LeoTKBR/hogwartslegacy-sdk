#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FClothCollisionPrim_Box
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FClothCollisionPrim_Box& operator=(const FClothCollisionPrim_Box& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector LocalPosition{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FQuat LocalRotation{}; // 0x10
        FVector HalfExtents{}; // 0x20
        int32 BoneIndex{}; // 0x2C

        // Functions.
    };


}
