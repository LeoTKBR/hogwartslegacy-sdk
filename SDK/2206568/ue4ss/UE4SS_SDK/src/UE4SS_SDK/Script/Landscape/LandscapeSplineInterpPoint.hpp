#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLandscapeSplineInterpPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FLandscapeSplineInterpPoint& operator=(const FLandscapeSplineInterpPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Center{}; // 0x0
        FVector Left{}; // 0xC
        FVector Right{}; // 0x18
        FVector FalloffLeft{}; // 0x24
        FVector FalloffRight{}; // 0x30
        FVector LayerLeft{}; // 0x3C
        FVector LayerRight{}; // 0x48
        FVector LayerFalloffLeft{}; // 0x54
        FVector LayerFalloffRight{}; // 0x60
        float StartEndFalloff{}; // 0x6C

        // Functions.
    };


}
