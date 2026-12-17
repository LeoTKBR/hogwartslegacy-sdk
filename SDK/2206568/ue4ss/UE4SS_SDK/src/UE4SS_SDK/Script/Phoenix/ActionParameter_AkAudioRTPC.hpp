#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigAkAudioRTPCTrackSectionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigParameterBinding_AkAudioRTPC.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_AkAudioRTPC
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FActionParameter_AkAudioRTPC& operator=(const FActionParameter_AkAudioRTPC& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_AkAudioRTPC BoundParameter{}; // 0x0
        FSceneRigAkAudioRTPCTrackSectionData DefaultRTPC{}; // 0x8

        // Functions.
    };


}
