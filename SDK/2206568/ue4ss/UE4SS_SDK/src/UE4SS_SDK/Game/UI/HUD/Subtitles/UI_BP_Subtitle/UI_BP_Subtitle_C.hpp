#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AudioDialogueLineData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Subtitles.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class USubtitleElement;
    class UUI_BP_Subtitle_Element_C;
    class UUserWidget;

    // Super Size: 0x320
    // Size: 0x478 (unaligned: 0x478, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Subtitle_C : public WSDK::USubtitles
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x320
        FString Subtitle_Name{}; // 0x328
        TArray<FString> Subtitle_LineID{}; // 0x338
        FText StringOutput{}; // 0x348
        UClass* SubtitleElementClass{}; // 0x360
        TArray<FString> Effort_LineID{}; // 0x368
        FString DebugKey{}; // 0x378
        USubtitleElement* SubtitleElementInstance{}; // 0x388
        UUI_BP_Subtitle_Element_C* BPSubtitleElementInstance{}; // 0x390
        UUserWidget* UserWidgetInstance{}; // 0x398
        FSlateColor SubtitleGray{}; // 0x3A0
        bool bStandaloneSubtitle{}; // 0x3C8
        uint8 padding_1[0x7]{}; // 0x3C9
        TMap<FString, bool> SubtitleHighPriorityMap{}; // 0x3D0
        TMap<FString, USubtitleElement*> SubtitleElementMap{}; // 0x420
        USubtitleElement* RemoveSubtitleElement{}; // 0x470

        // Functions.
        void AddStandaloneSubtitle(FString& InputResolvedSubtitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:AddStandaloneSubtitle", 16)
            UE_COPY_PROPERTY_CUSTOM(InputResolvedSubtitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateStandaloneSubtitle(FString& InputResolvedSubtitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:UpdateStandaloneSubtitle", 16)
            UE_COPY_PROPERTY_CUSTOM(InputResolvedSubtitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveAllFromSubtitleBox()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:RemoveAllFromSubtitleBox", 0)
            UE_CALL_FUNCTION()
        }
        void AddResolvedSubtitletoPanel(FAudioDialogueLineData InSubtitleData, FString& ResolvedSubtitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:Add Resolved Subtitle to Panel", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSubtitleData.lineID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSubtitleData.LocDirectKey, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InSubtitleData.DurationSeconds, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InSubtitleData.DialogueHandle, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, InSubtitleData.SpeakingActor, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSubtitleData.VoiceName, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSubtitleData.bIsFromConversation, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSubtitleData.bIsEmote, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSubtitleData.bForceSubtitle, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSubtitleData.bSuppressSubtitle, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSubtitleData.bSuppressSubtitleCharacterName, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EAvaAudioDialogueEmotionHint, InSubtitleData.EmotionHint, 0x0, 0x45)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<SocialSemanticIDs>, InSubtitleData.SocialSemanticEmotionHint, 0x0, 0x46)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InSubtitleData.AudioPriority, 0x0, 0x47)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSubtitleData.bNonSpatialized, 0x0, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ResolvedSubtitle, FString, 0x50)
            UE_CALL_FUNCTION()
        }
        void RemovefromSubtitleBox(FAudioDialogueLineData subTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:RemovefromSubtitleBox", 80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, subTitle.lineID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, subTitle.LocDirectKey, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, subTitle.DurationSeconds, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, subTitle.DialogueHandle, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, subTitle.SpeakingActor, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, subTitle.VoiceName, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, subTitle.bIsFromConversation, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, subTitle.bIsEmote, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, subTitle.bForceSubtitle, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, subTitle.bSuppressSubtitle, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, subTitle.bSuppressSubtitleCharacterName, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EAvaAudioDialogueEmotionHint, subTitle.EmotionHint, 0x0, 0x45)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<SocialSemanticIDs>, subTitle.SocialSemanticEmotionHint, 0x0, 0x46)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, subTitle.AudioPriority, 0x0, 0x47)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, subTitle.bNonSpatialized, 0x0, 0x48)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_1643F56B420F3870192A8DBF8E43830F(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:OnLoaded_1643F56B420F3870192A8DBF8E43830F", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BPAddSubtitleEvent(FAudioDialogueLineData SubtitleData, FString& ResolvedSubtitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:BPAddSubtitleEvent", 96)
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
        void BPRemoveSubtitleEvent(FAudioDialogueLineData SubtitleData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:BPRemoveSubtitleEvent", 80)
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
        void BPAddStandaloneSubtitle(FString& ResolvedSubtitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:BPAddStandaloneSubtitle", 16)
            UE_COPY_PROPERTY_CUSTOM(ResolvedSubtitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BPRemoveStandaloneSubtitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:BPRemoveStandaloneSubtitle", 0)
            UE_CALL_FUNCTION()
        }
        void BPUpdateStandaloneSubtitle(FString& ResolvedSubtitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:BPUpdateStandaloneSubtitle", 16)
            UE_COPY_PROPERTY_CUSTOM(ResolvedSubtitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Subtitle(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle.UI_BP_Subtitle_C:ExecuteUbergraph_UI_BP_Subtitle", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
