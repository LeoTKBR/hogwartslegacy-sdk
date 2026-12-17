#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AudioDialogueLineData.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UVerticalBox;

    // Super Size: 0x268
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API USubtitles : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UVerticalBox* BP_Subtitle_Box{}; // 0x268
        UVerticalBox* Subtitle_Box{}; // 0x270
        UVerticalBox* Subtitle_Box_LowPriority{}; // 0x278
        uint8 padding_1[0xA0]{}; // 0x280

        // Functions.
        void Setup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Subtitles:Setup", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateSubtitleVerticalBox(UVerticalBox* Subtitle_VerticalBox)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Subtitles:EvaluateSubtitleVerticalBox", 8)
            UE_COPY_PROPERTY_CUSTOM(Subtitle_VerticalBox, UVerticalBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BPUpdateStandaloneSubtitle(FString& ResolvedSubtitle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Subtitles:BPUpdateStandaloneSubtitle", 16)
            UE_COPY_PROPERTY_CUSTOM(ResolvedSubtitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BPRemoveSubtitleEvent(FAudioDialogueLineData SubtitleData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Subtitles:BPRemoveSubtitleEvent", 80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SubtitleData.lineID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SubtitleData.LocDirectKey, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SubtitleData.DurationSeconds, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SubtitleData.DialogueHandle, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, SubtitleData.SpeakingActor, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SubtitleData.VoiceName, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bIsFromConversation, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bIsEmote, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bForceSubtitle, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bSuppressSubtitle, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bSuppressSubtitleCharacterName, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EAvaAudioDialogueEmotionHint, SubtitleData.EmotionHint, 0x0, 0x45)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<SocialSemanticIDs>, SubtitleData.SocialSemanticEmotionHint, 0x0, 0x46)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, SubtitleData.AudioPriority, 0x0, 0x47)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bNonSpatialized, 0x0, 0x48)
            UE_CALL_FUNCTION()
        }
        void BPRemoveStandaloneSubtitle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Subtitles:BPRemoveStandaloneSubtitle", 0)
            UE_CALL_FUNCTION()
        }
        void BPAddSubtitleEvent(FAudioDialogueLineData SubtitleData, FString& ResolvedSubtitle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Subtitles:BPAddSubtitleEvent", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SubtitleData.lineID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SubtitleData.LocDirectKey, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SubtitleData.DurationSeconds, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SubtitleData.DialogueHandle, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, SubtitleData.SpeakingActor, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SubtitleData.VoiceName, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bIsFromConversation, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bIsEmote, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bForceSubtitle, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bSuppressSubtitle, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bSuppressSubtitleCharacterName, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EAvaAudioDialogueEmotionHint, SubtitleData.EmotionHint, 0x0, 0x45)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<SocialSemanticIDs>, SubtitleData.SocialSemanticEmotionHint, 0x0, 0x46)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, SubtitleData.AudioPriority, 0x0, 0x47)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SubtitleData.bNonSpatialized, 0x0, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ResolvedSubtitle, FString, 0x50)
            UE_CALL_FUNCTION()
        }
        void BPAddStandaloneSubtitle(FString& ResolvedSubtitle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Subtitles:BPAddStandaloneSubtitle", 16)
            UE_COPY_PROPERTY_CUSTOM(ResolvedSubtitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
