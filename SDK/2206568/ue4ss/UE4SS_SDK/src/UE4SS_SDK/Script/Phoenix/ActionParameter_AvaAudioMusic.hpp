#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAvaAudioMusicTrackSectionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigParameterBinding_AvaAudioMusic.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_AvaAudioMusic
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FActionParameter_AvaAudioMusic& operator=(const FActionParameter_AvaAudioMusic& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_AvaAudioMusic BoundParameter{}; // 0x0
        FSceneRigAvaAudioMusicTrackSectionData DefaultEvent{}; // 0x8

        // Functions.
    };


}
