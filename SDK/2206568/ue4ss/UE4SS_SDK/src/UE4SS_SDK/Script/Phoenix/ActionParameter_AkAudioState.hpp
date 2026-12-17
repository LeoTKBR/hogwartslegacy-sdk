#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioStateTrackSectionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigParameterBinding_AkAudioState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_AkAudioState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FActionParameter_AkAudioState& operator=(const FActionParameter_AkAudioState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_AkAudioState BoundParameter{}; // 0x0
        FSceneRigAkAudioStateTrackSectionData DefaultState{}; // 0x8

        // Functions.
    };


}
