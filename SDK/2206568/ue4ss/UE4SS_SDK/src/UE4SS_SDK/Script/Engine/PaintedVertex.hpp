#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPaintedVertex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPaintedVertex& operator=(const FPaintedVertex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FColor Color{}; // 0xC
        FVector4 normal{}; // 0x10

        // Functions.
    };


}
