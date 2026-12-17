#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGamepadTextInputResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UEditableTextBox;
    class UImage;
    class UUI_BP_InputButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3B8 (unaligned: 0x3B1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModInputButton_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnInputButtonHovered{}; // 0x330
        UImage* FlareBack{}; // 0x338
        UImage* Frame{}; // 0x340
        UButton* inputButton{}; // 0x348
        UEditableTextBox* InputText{}; // 0x350
        FMulticastScriptDelegate OnInputHovered{}; // 0x358
        FMulticastScriptDelegate OnInputUnhovered{}; // 0x368
        int32 MAX_CHARACTERS{}; // 0x378
        uint8 padding_1[0x4]{}; // 0x37C
        FMulticastScriptDelegate OnTextChanged{}; // 0x380
        bool TempDisableClick{}; // 0x390
        uint8 padding_2[0x7]{}; // 0x391
        FText CurrentText{}; // 0x398
        bool InitialTextChanged{}; // 0x3B0

        // Functions.
        void SetupWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:SetupWidget", 0)
            UE_CALL_FUNCTION()
        }
        void PreFilterInput(FText InputText, FText& FilteredText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:PreFilterInput", 48)
            UE_COPY_PROPERTY_CUSTOM(InputText, FText, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FilteredText, FText, 0x18)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__inputButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:BndEvt__inputButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__inputButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:BndEvt__inputButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__inputText_K2Node_ComponentBoundEvent_2_OnEditableTextBoxChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:BndEvt__inputText_K2Node_ComponentBoundEvent_2_OnEditableTextBoxChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__inputText_K2Node_ComponentBoundEvent_3_OnEditableTextBoxCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:BndEvt__inputText_K2Node_ComponentBoundEvent_3_OnEditableTextBoxCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void FloatingKeyboardClosed(TEnumAsByte<EGamepadTextInputResult> InputResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:FloatingKeyboardClosed", 1)
            UE_COPY_PROPERTY_CUSTOM(InputResult, TEnumAsByte<EGamepadTextInputResult>, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_InputButton_inputButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:BndEvt__UI_BP_InputButton_inputButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModInputButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:ExecuteUbergraph_UI_BP_ModInputButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTextChanged__DelegateSignature(FText newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:OnTextChanged__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(newText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInputUnhovered__DelegateSignature(UUI_BP_InputButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:OnInputUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InputButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInputHovered__DelegateSignature(UUI_BP_InputButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInputButton.UI_BP_ModInputButton_C:OnInputHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InputButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
