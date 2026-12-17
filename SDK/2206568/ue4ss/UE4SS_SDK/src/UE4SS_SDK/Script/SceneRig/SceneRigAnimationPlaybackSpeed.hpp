#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigAnimationPlaybackSpeed.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationPlaybackSpeed
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSceneRigAnimationPlaybackSpeed& operator=(const FSceneRigAnimationPlaybackSpeed& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESceneRigAnimationPlaybackSpeed PlaybackType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UFloatProvider* SpeedMultiplier{}; // 0x8

        // Functions.
    };


}
