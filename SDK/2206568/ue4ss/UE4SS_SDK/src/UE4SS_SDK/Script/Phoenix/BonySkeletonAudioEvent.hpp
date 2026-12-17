#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BonySkeletonTimer.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBonySkeletonAudioEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FBonySkeletonAudioEvent& operator=(const FBonySkeletonAudioEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBonySkeletonTimer Timer{}; // 0x0
        UAkAudioEvent* Event{}; // 0x8

        // Functions.
    };


}
