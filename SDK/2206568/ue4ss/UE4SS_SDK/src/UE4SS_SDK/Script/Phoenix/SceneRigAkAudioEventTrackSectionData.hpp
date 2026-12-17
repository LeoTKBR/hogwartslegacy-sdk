#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAkAudioEventTrackSectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSceneRigAkAudioEventTrackSectionData& operator=(const FSceneRigAkAudioEventTrackSectionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAudioEvent* Event{}; // 0x0
        bool RetriggerEvent{}; // 0x8
        bool StopAtSectionEnd{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA
        float MaxSourceDuration{}; // 0xC
        FString EventName{}; // 0x10

        // Functions.
    };


}
