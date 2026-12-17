#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderableTriangleVertex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FRenderableTriangleVertex& operator=(const FRenderableTriangleVertex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FVector2D UV{}; // 0xC
        FVector normal{}; // 0x14
        FColor Color{}; // 0x20

        // Functions.
    };


}
