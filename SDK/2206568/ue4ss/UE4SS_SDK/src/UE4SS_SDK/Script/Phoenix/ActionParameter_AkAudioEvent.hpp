#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioEventTrackSectionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigParameterBinding_AkAudioEvent.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_AkAudioEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FActionParameter_AkAudioEvent& operator=(const FActionParameter_AkAudioEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_AkAudioEvent BoundParameter{}; // 0x0
        FSceneRigAkAudioEventTrackSectionData DefaultEvent{}; // 0x8

        // Functions.
    };


}
