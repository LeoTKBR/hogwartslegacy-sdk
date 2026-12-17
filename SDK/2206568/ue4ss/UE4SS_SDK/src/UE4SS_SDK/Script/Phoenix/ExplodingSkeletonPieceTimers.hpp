#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExplodingSkeletonPieceTimers
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FExplodingSkeletonPieceTimers& operator=(const FExplodingSkeletonPieceTimers& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D ActivationDelayMinMax{}; // 0x0
        FVector2D TimeoutMinMax{}; // 0x8
        FVector2D FadeOutMinMax{}; // 0x10

        // Functions.
    };


}
