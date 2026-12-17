#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAvaAnimationPlaybackOptions.hpp>
#include <UE4SS_SDK/Script/AbleCore/AbleAvaAnimationClipRange.hpp>
#include <UE4SS_SDK/Script/AbleCore/AbleAvaAnimationPlacementOptions.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>

namespace WSDK
{
    class UAnimationProvider;
    class UBoolProvider;
    class UFloatProvider;

    // Super Size: 0x70
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAvaAnimationTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        UAnimationProvider* AnimationProvider{}; // 0x78
        FAnimationRequestLayerReference Layer{}; // 0x80
        FAbleAvaAnimationPlacementOptions PlacementOptions{}; // 0x88
        FAbleAvaAnimationClipRange ClipRange{}; // 0xB8
        FAblAvaAnimationPlaybackOptions PlaybackOptions{}; // 0xC8
        UBoolProvider* ReselectOnLoopBoundaries{}; // 0xE0
        UFloatProvider* weight{}; // 0xE8
        UFloatProvider* BlendInTime{}; // 0xF0
        UFloatProvider* BlendOutTime{}; // 0xF8
        UBoolProvider* LoopIndefinitely{}; // 0x100

        // Functions.
    };


}
