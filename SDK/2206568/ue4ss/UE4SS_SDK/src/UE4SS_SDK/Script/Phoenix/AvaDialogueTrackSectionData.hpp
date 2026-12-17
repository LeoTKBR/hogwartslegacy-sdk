#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAvaAudioDialogueEvent;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaDialogueTrackSectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FAvaDialogueTrackSectionData& operator=(const FAvaDialogueTrackSectionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAvaAudioDialogueEvent* Event{}; // 0x0
        FString EventName{}; // 0x8
        TMap<FString, FString> RequiredParameters{}; // 0x18
        bool StopWhenAttachedToDestroyed{}; // 0x68
        uint8 flags{}; // 0x69
        uint8 padding_1[0x6]{}; // 0x6A

        // Functions.
    };


}
