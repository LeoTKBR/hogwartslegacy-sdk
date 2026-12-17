#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAvaAudioStateTrackSectionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigParameterBinding_AvaAudioState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_AvaAudioState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FActionParameter_AvaAudioState& operator=(const FActionParameter_AvaAudioState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_AvaAudioState BoundParameter{}; // 0x0
        FSceneRigAvaAudioStateTrackSectionData DefaultState{}; // 0x8
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
