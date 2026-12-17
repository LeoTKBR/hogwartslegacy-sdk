#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Interact/UI_BP_UIPlacementEnum/UI_BP_UIPlacementEnum.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/AudioDialogueLineData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConversationOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UBorder;
    class UHorizontalBox;
    class UObject;
    class UPhoenixRichTextBlock;
    class USceneRigPlayer;
    class UUI_BP_BasicToolTipPopout_C;
    class UUI_BP_InteractButton_C;
    class UUI_BP_LegendItem_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x498 (unaligned: 0x494, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_OptionPanel_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* BeginConversation{}; // 0x378
        UWidgetAnimation* maximizeConversation{}; // 0x380
        UWidgetAnimation* minimizeConversation{}; // 0x388
        UVerticalBox* conversationBox{}; // 0x390
        UUI_BP_LegendItem_C* JustTheLegend{}; // 0x398
        UPhoenixRichTextBlock* lastLine{}; // 0x3A0
        UBorder* lastLineBorder{}; // 0x3A8
        UBorder* optionsBorder{}; // 0x3B0
        UHorizontalBox* optionsBox{}; // 0x3B8
        UVerticalBox* OptionsPanel{}; // 0x3C0
        FMulticastScriptDelegate AbortInteraction{}; // 0x3C8
        FMulticastScriptDelegate Cleanup{}; // 0x3D8
        FMulticastScriptDelegate AbortConversation{}; // 0x3E8
        FMulticastScriptDelegate SelectionMade{}; // 0x3F8
        TEnumAsByte<UI_BP_UIPlacementEnum::Type> UI_Placement{}; // 0x408
        uint8 padding_1[0x7]{}; // 0x409
        UUI_BP_BasicToolTipPopout_C* BasicToolTip{}; // 0x410
        int32 CurrentIndex{}; // 0x418
        int32 maxOptionIndex{}; // 0x41C
        TArray<UUI_BP_InteractButton_C*> OptionsArray{}; // 0x420
        bool Minimized{}; // 0x430
        bool ButtonDown{}; // 0x431
        uint8 padding_2[0x6]{}; // 0x432
        USceneRigPlayer* SceneRigPlayer{}; // 0x438
        bool BCancelAllowed{}; // 0x440
        bool PreventMoreSelections{}; // 0x441
        bool SkipDelay{}; // 0x442
        uint8 padding_3[0x1]{}; // 0x443
        FVector2D ButtonSize{}; // 0x444
        float SubtitlePadding{}; // 0x44C
        bool SubtitlesEnabled{}; // 0x450
        bool ShowDialogueLine{}; // 0x451
        uint8 padding_4[0x2]{}; // 0x452
        FName TargetActorName{}; // 0x454
        bool EmptyActions{}; // 0x45C
        uint8 padding_5[0x3]{}; // 0x45D
        TArray<FConversationOption> CachedConversationOptions{}; // 0x460
        FHermesBPDelegateHandle RefreshButtonCalloutsHandle{}; // 0x470
        FString LastSpeakerID{}; // 0x480
        float AnimationPlaybackSpeed{}; // 0x490

        // Functions.
        void OnOptionButtonClicked(UUI_BP_InteractButton_C* OptionButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:OnOptionButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(OptionButton, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustConversationForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:AdjustConversationForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetLastLineTextWithSpeaker(FString& LastLineTextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:SetLastLineTextWithSpeaker", 16)
            UE_COPY_PROPERTY_CUSTOM(LastLineTextID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CalculateStartingCursorPos()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:CalculateStartingCursorPos", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentActiveOption(int32 NewCurrentIndex, bool& OptionChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:SetCurrentActiveOption", 5)
            UE_COPY_PROPERTY_CUSTOM(NewCurrentIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OptionChanged, bool, 0x4)
        }
        void GetCurrentActiveOption(UUI_BP_InteractButton_C*& SelectedOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:GetCurrentActiveOption", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectedOption, UUI_BP_InteractButton_C*, 0x0)
        }
        void GatherMastermindExtraScreenStrings(TArray<FString>& outExtraScreenStrings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:GatherMastermindExtraScreenStrings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outExtraScreenStrings, TArray<FString>, 0x0)
        }
        void SetTargetName(FName Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:SetTargetName", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowLine()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:ShowLine", 0)
            UE_CALL_FUNCTION()
        }
        void TranslateSubtitleText(FAudioDialogueLineData SubtitleData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:TranslateSubtitleText", 80)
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
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Translate_Cleanup(FString& Button, FString& TranslatedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:Translate_Cleanup", 32)
            UE_COPY_PROPERTY_CUSTOM(Button, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TranslatedButton, FString, 0x10)
        }
        void InitializeButtonLegend(FString& Button, FString& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:InitializeButtonLegend", 32)
            UE_COPY_PROPERTY_CUSTOM(Button, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void DialogueMode(bool DialogueMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:DialogueMode", 1)
            UE_COPY_PROPERTY_CUSTOM(DialogueMode, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Maximize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:Maximize", 0)
            UE_CALL_FUNCTION()
        }
        void Minimize(bool NoAnim)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:Minimize", 1)
            UE_COPY_PROPERTY_CUSTOM(NoAnim, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOptionHovered(UUI_BP_InteractButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:OnOptionHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OptionSelected(int32 SelectedIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:OptionSelected", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectedIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreviousOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:PreviousOption", 0)
            UE_CALL_FUNCTION()
        }
        void NextOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:NextOption", 0)
            UE_CALL_FUNCTION()
        }
        void BuildOptions(TArray<FConversationOption>& OPTIONS, TArray<UUI_BP_InteractButton_C*>& ButtonArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:BuildOptions", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OPTIONS, TArray<FConversationOption>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonArray, TArray<UUI_BP_InteractButton_C*>, 0x10)
        }
        void OnActionHandler(FName Action)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:OnActionHandler", 8)
            UE_COPY_PROPERTY_CUSTOM(Action, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OptionsAnimationsFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:OptionsAnimationsFinished", 0)
            UE_CALL_FUNCTION()
        }
        void DelaySkipping()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:DelaySkipping", 0)
            UE_CALL_FUNCTION()
        }
        void AudioDialogueLineStartedData(UObject* Caller, FAudioDialogueLineData& AudioDialogueLineData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:AudioDialogueLineStartedData", 88)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AudioDialogueLineData, FAudioDialogueLineData, 0x8)
        }
        void EmptyActionsEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:EmptyActionsEvent", 0)
            UE_CALL_FUNCTION()
        }
        void MinimizeAnimationFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:MinimizeAnimationFinished", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_maximizeConversation_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:WidgetAnimationEvt_maximizeConversation_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_OptionPanel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:ExecuteUbergraph_UI_BP_OptionPanel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SelectionMade__DelegateSignature(int32 OptionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:SelectionMade__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(OptionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortConversation__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:AbortConversation__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Cleanup__DelegateSignature(int32 Selection, AActor* ActorReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:Cleanup__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Selection, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorReference, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void AbortInteraction__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_OptionPanel.UI_BP_OptionPanel_C:AbortInteraction__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
