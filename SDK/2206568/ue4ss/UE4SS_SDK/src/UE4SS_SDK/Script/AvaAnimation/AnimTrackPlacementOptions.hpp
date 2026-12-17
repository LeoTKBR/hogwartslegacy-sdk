#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimTrackRootMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    class UAnimationTransformProvider;
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimTrackPlacementOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FAnimTrackPlacementOptions& operator=(const FAnimTrackPlacementOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform ComponentInPlacementSpace{}; // 0x0
        FTransform RootInPlacementSpace{}; // 0x30
        FTransform PlacementInWorldSpace{}; // 0x60
        bool PlacementIsValid{}; // 0x90
        bool RootMotionIsValid{}; // 0x91
        uint8 padding_1[0xE]{}; // 0x92
        FTransform InitialPlacementTransform{}; // 0xA0
        bool ConstrainedToPlacement{}; // 0xD0
        bool PlacementIsMoving{}; // 0xD1
        bool HandledByRequest{}; // 0xD2
        EAnimTrackRootMode RootEvaluationMode{}; // 0xD3
        bool AccumulateRootMotion{}; // 0xD4
        uint8 padding_2[0x3]{}; // 0xD5
        UTransformProvider* PlacementProvider{}; // 0xD8
        UAnimationTransformProvider* AnimationPlacementOffset{}; // 0xE0
        uint8 padding_3[0x8]{}; // 0xE8

        // Functions.
    };


}
