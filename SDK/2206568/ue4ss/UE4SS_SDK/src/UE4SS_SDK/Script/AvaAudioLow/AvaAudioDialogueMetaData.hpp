#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/EAvaAudioDialogueEmotionHint.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaAudioDialogueMetaData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FAvaAudioDialogueMetaData& operator=(const FAvaAudioDialogueMetaData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DurationSeconds{}; // 0x0
        float LipsyncPrerollSeconds{}; // 0x4
        int32 SocialSemanticEmotionHint{}; // 0x8
        EAvaAudioDialogueEmotionHint EmotionHint{}; // 0xC
        bool bIsLanguageSpecific{}; // 0xD
        bool bIsEmote{}; // 0xE
        uint8 padding_1[0x2]{}; // 0xF
        bool bForceSubtitle{}; // 0x11
        bool bSuppressSubtitle{}; // 0x12
        bool bSuppressSubtitleCharacterName{}; // 0x13
        uint8 padding_2[0x4]{}; // 0x14
        TMap<FString, FString> MetaDataMap{}; // 0x18

        // Functions.
    };


}
