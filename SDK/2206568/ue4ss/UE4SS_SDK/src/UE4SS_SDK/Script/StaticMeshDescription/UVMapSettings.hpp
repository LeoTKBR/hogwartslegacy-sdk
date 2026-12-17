#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FUVMapSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FUVMapSettings& operator=(const FUVMapSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector size{}; // 0x0
        FVector2D UVTile{}; // 0xC
        FVector Position{}; // 0x14
        FRotator Rotation{}; // 0x20
        FVector Scale{}; // 0x2C

        // Functions.
    };


}
