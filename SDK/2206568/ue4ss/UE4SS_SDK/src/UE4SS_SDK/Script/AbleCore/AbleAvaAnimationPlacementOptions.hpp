#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAnimationTransformProvider;
    class UBoolProvider;
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAbleAvaAnimationPlacementOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAbleAvaAnimationPlacementOptions& operator=(const FAbleAvaAnimationPlacementOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTransformProvider* InitialPlacementTransform{}; // 0x0
        UBoolProvider* ConstrainedToPlacement{}; // 0x8
        UBoolProvider* PlacementIsMoving{}; // 0x10
        UBoolProvider* HandledByRequest{}; // 0x18
        UTransformProvider* PlacementProvider{}; // 0x20
        UAnimationTransformProvider* AnimationPlacementOffset{}; // 0x28

        // Functions.
    };


}
