#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/EAvaAudioDialogueEmotionHint.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAudioDialogueLineData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAudioDialogueLineData& operator=(const FAudioDialogueLineData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString lineID{}; // 0x0
        FString LocDirectKey{}; // 0x10
        float DurationSeconds{}; // 0x20
        int32 DialogueHandle{}; // 0x24
        TWeakObjectPtr<AActor> SpeakingActor{}; // 0x28
        FString VoiceName{}; // 0x30
        bool bIsFromConversation{}; // 0x40
        bool bIsEmote{}; // 0x41
        bool bForceSubtitle{}; // 0x42
        bool bSuppressSubtitle{}; // 0x43
        bool bSuppressSubtitleCharacterName{}; // 0x44
        EAvaAudioDialogueEmotionHint EmotionHint{}; // 0x45
        TEnumAsByte<SocialSemanticIDs> SocialSemanticEmotionHint{}; // 0x46
        uint8 AudioPriority{}; // 0x47
        bool bNonSpatialized{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
