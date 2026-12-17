#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/AvaAudioDialogueMetaData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaAudioPrepareDialogueSequenceResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FAvaAudioPrepareDialogueSequenceResult& operator=(const FAvaAudioPrepareDialogueSequenceResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FString, FString> Parameters{}; // 0x0
        FAvaAudioDialogueMetaData MetaData{}; // 0x50
        AActor* LineActor{}; // 0xB8
        FName LineActorID{}; // 0xC0

        // Functions.
    };


}
