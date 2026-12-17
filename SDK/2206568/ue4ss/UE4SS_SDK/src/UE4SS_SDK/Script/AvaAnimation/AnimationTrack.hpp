#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimTrackClipRange.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimTrackPlacementOptions.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimTrackPlaybackOptions.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlendSampleData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAnimationAsset;
    class UAnimationProvider;
    class UBlendSpaceInputProvider;
    class UObject;

    // Super Size: 0x0
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimationTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FAnimationTrack& operator=(const FAnimationTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> ParentObject{}; // 0x0
        UAnimationAsset* Animation{}; // 0x8
        float LocalAnimDuration{}; // 0x10
        float PlayRate{}; // 0x14
        float LocalAnimStart{}; // 0x18
        float TimingOffset{}; // 0x1C
        TArray<FBlendSampleData> CurrentBlendSampleData{}; // 0x20
        float AnimStart{}; // 0x30
        float AnimEnd{}; // 0x34
        float CurrentLocalTime{}; // 0x38
        float PreviousLocalTime{}; // 0x3C
        float CurrentTime{}; // 0x40
        float CurrentBlendWeight{}; // 0x44
        uint8 padding_1[0x8]{}; // 0x48
        FTransform AnimationInPlacementSpace{}; // 0x50
        UAnimationProvider* AnimationProvider{}; // 0x80
        UBlendSpaceInputProvider* BlendSpaceInput{}; // 0x88
        bool ReselectOnLoopBoundaries{}; // 0x90
        uint8 padding_2[0x3]{}; // 0x91
        FAnimTrackClipRange ClipSubRange{}; // 0x94
        uint8 padding_3[0x8]{}; // 0xC8
        FAnimTrackPlacementOptions PlacementOptions{}; // 0xD0
        FAnimTrackPlaybackOptions PlaybackOptions{}; // 0x1C0
        uint8 padding_4[0x4]{}; // 0x1CC

        // Functions.
    };


}
