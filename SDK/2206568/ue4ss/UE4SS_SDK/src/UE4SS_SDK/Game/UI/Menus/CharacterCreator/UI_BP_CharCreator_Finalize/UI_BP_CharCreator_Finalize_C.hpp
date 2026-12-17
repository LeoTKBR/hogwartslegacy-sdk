#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarCreatorPage.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDifficulty.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_GenderTextButton_C;
    class UUI_BP_InputButton_C;
    class UUI_BP_MenuFinalized_C;
    class UUI_BP_SettingsSliderButton_Snapping_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x378
    // Size: 0x500 (unaligned: 0x4F9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CharCreator_Finalize_C : public WSDK::UAvatarCreatorPage
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x378
        UWidgetAnimation* NoNameAllert{}; // 0x380
        UHorizontalBox* difficultyBox{}; // 0x388
        UUI_BP_GenderTextButton_C* DifficultyButton_Easy{}; // 0x390
        UUI_BP_GenderTextButton_C* DifficultyButton_Hard{}; // 0x398
        UUI_BP_GenderTextButton_C* DifficultyButton_Normal{}; // 0x3A0
        UUI_BP_GenderTextButton_C* DifficultyButton_Story{}; // 0x3A8
        UPhoenixTextBlock* DifficultyDescText{}; // 0x3B0
        UPhoenixTextBlock* DormChoiceDescText{}; // 0x3B8
        UPhoenixTextBlock* DormText{}; // 0x3C0
        UPhoenixTextBlock* ErrorMessage{}; // 0x3C8
        UUI_BP_MenuFinalized_C* FinalizedButton-NOTUSED{}; // 0x3D0
        UUI_BP_InputButton_C* FirstName{}; // 0x3D8
        UUI_BP_InputButton_C* LastName{}; // 0x3E0
        UPhoenixTextBlock* NameCharacterText{}; // 0x3E8
        UPhoenixTextBlock* PitchText{}; // 0x3F0
        UPhoenixTextBlock* SelectDifficultyText{}; // 0x3F8
        UPhoenixTextBlock* ToneText{}; // 0x400
        UUI_BP_GenderTextButton_C* VoiceOneButton{}; // 0x408
        UUI_BP_SettingsSliderButton_Snapping_C* VoicePitchSlider{}; // 0x410
        UPhoenixTextBlock* VoiceText{}; // 0x418
        UUI_BP_GenderTextButton_C* VoiceTwoButton{}; // 0x420
        UUI_BP_GenderTextButton_C* WitchButton{}; // 0x428
        UUI_BP_GenderTextButton_C* WizardButton{}; // 0x430
        FString PageTitle{}; // 0x438
        FMulticastScriptDelegate NotifyTabSelected{}; // 0x448
        FText NoText{}; // 0x458
        FMulticastScriptDelegate CreateCharacterSelected{}; // 0x470
        UUserWidget* ParentWidget{}; // 0x480
        int32 TextFieldCharLimit{}; // 0x488
        bool showCustomizeButton{}; // 0x48C
        uint8 padding_1[0x3]{}; // 0x48D
        FString FirstNameText{}; // 0x490
        FString LastNameText{}; // 0x4A0
        UUI_BP_GenderTextButton_C* selectedBirthTypeButton{}; // 0x4B0
        UUI_BP_GenderTextButton_C* SelectedDifficultyButton{}; // 0x4B8
        EDifficulty Difficulty{}; // 0x4C0
        uint8 padding_2[0x7]{}; // 0x4C1
        FString SelectedDifficultyDesc{}; // 0x4C8
        TArray<FString> WizardWords{}; // 0x4D8
        FMulticastScriptDelegate ActivateFinalizeButton{}; // 0x4E8
        bool isPlayerNameValid{}; // 0x4F8

        // Functions.
        void I_GetPageTitle(FString& PageTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:I_GetPageTitle", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PageTitle, FString, 0x0)
        }
        void I_GetPageLegend(FString& PageLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:I_GetPageLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PageLegend, FString, 0x0)
        }
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void DoubleEnsureNameIsInSyncWithCode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:DoubleEnsureNameIsInSyncWithCode", 0)
            UE_CALL_FUNCTION()
        }
        void ShowNoNameAlert()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:ShowNoNameAlert", 0)
            UE_CALL_FUNCTION()
        }
        void ShowErrorMessage(bool ShowMessage, FString& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:ShowErrorMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(ShowMessage, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Error, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupWizardWords()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:SetupWizardWords", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PlayDialogueSample()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:Play Dialogue Sample", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleDifficultySelection(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:ToggleDifficultySelection", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleVoiceSelection(int32 VoiceSelectionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:ToggleVoiceSelection", 4)
            UE_COPY_PROPERTY_CUSTOM(VoiceSelectionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ValidatePlayerName(bool CheckProfanity, FString& FirstName, FString& LastName, bool& IsValidName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:ValidatePlayerName", 41)
            UE_COPY_PROPERTY_CUSTOM(CheckProfanity, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FirstName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LastName, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValidName, bool, 0x28)
        }
        void SetButtonText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:SetButtonText", 0)
            UE_CALL_FUNCTION()
        }
        void I_UpdateHighlights(TMap<FString, FString> CurrentPresets)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:I_UpdateHighlights", 80)
            UE_COPY_PROPERTY_CUSTOM(CurrentPresets, TMap<FString, FString>, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_TabActivated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:I_TabActivated", 0)
            UE_CALL_FUNCTION()
        }
        void I_ScrollIntoView()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:I_ScrollIntoView", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_UpdateIcons(EGenderEnum Gender)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:I_UpdateIcons", 1)
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_FinalizeFailed(FString& ErrorMsg)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:I_FinalizeFailed", 16)
            UE_COPY_PROPERTY_CUSTOM(ErrorMsg, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__firstName_K2Node_ComponentBoundEvent_3_OnTextChanged__DelegateSignature(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__firstName_K2Node_ComponentBoundEvent_3_OnTextChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__lastName_K2Node_ComponentBoundEvent_4_OnTextChanged__DelegateSignature(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__lastName_K2Node_ComponentBoundEvent_4_OnTextChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_6_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_6_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_11_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_11_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_14_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_14_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_15_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_15_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_16_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_16_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_17_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_17_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_18_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_18_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_19_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_19_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_20_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_20_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_21_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_21_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_0_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_0_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_1_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_1_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_24_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_24_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_25_MenuTextButtonHovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_25_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_7_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_7_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_8_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_8_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_9_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_9_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_27_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_GenderTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_27_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GenderTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_30_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_30_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_29_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_29_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_31_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_31_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_firstName_K2Node_ComponentBoundEvent_32_OnInputHovered__DelegateSignature(UUI_BP_InputButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_firstName_K2Node_ComponentBoundEvent_32_OnInputHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InputButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_firstName_K2Node_ComponentBoundEvent_33_OnInputUnhovered__DelegateSignature(UUI_BP_InputButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_firstName_K2Node_ComponentBoundEvent_33_OnInputUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InputButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_lastName_K2Node_ComponentBoundEvent_34_OnInputHovered__DelegateSignature(UUI_BP_InputButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_lastName_K2Node_ComponentBoundEvent_34_OnInputHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InputButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_lastName_K2Node_ComponentBoundEvent_35_OnInputUnhovered__DelegateSignature(UUI_BP_InputButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_lastName_K2Node_ComponentBoundEvent_35_OnInputUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InputButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void WizardWordsLoaded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:WizardWordsLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_22_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_22_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CharCreator_Finalize(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:ExecuteUbergraph_UI_BP_CharCreator_Finalize", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivateFinalizeButton__DelegateSignature(bool Activate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:ActivateFinalizeButton__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateCharacterSelected__DelegateSignature(bool HasBeenNamed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:CreateCharacterSelected__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(HasBeenNamed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void NotifyTabSelected__DelegateSignature(int32 Tab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_CharCreator_Finalize.UI_BP_CharCreator_Finalize_C:NotifyTabSelected__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(Tab, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
