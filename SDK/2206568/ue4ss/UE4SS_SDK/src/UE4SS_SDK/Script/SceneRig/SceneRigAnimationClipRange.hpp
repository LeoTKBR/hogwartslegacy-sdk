#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigAnimationPlaybackRange.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationClipRange
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSceneRigAnimationClipRange& operator=(const FSceneRigAnimationClipRange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESceneRigAnimationPlaybackRange RangeType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UFloatProvider* TimingOffset{}; // 0x8
        UFloatProvider* StartOffset{}; // 0x10
        UFloatProvider* EndOffset{}; // 0x18
        UFloatProvider* Duration{}; // 0x20

        // Functions.
    };


}
