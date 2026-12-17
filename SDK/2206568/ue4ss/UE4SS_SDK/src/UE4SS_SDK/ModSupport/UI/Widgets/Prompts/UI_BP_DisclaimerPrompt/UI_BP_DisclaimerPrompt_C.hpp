#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/InputActionHoldInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PopupScreen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UCheckBox;
    class UHorizontalBox;
    class ULegendItem;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UUI_BP_Disclaimer_C;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;

    // Super Size: 0x3C0
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DisclaimerPrompt_C : public WSDK::UPopupScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C0
        UCanvasPanel* CanvasPanel_0{}; // 0x3C8
        UCheckBox* CheckBox_57{}; // 0x3D0
        UHorizontalBox* hbox_DNR{}; // 0x3D8
        UPhoenixTextBlock* HeaderText{}; // 0x3E0
        UUI_BP_Legend_Horizontal_Tooltip_C* PopupLegend{}; // 0x3E8
        UScaleBox* ScaleBox{}; // 0x3F0
        UUI_BP_FG_DetailsPanelBack_C* UI_BP_FG_DetailsPanelBack{}; // 0x3F8
        FMulticastScriptDelegate DNSButtonClicked{}; // 0x400
        FMulticastScriptDelegate OkButtonClicked{}; // 0x410
        UUI_BP_Disclaimer_C* LocalSaveInstance{}; // 0x420
        bool HasDisclaimerRead{}; // 0x428
        uint8 padding_1[0x7]{}; // 0x429
        TArray<FInputActionHoldInfo> CompletionActions{}; // 0x430
        TArray<FInputActionHoldInfo> CompletionActions_2{}; // 0x440
        TEnumAsByte<EInputEvent> InputEvent{}; // 0x450
        EUMGInputAction InputAction{}; // 0x451
        uint8 padding_2[0x6]{}; // 0x452
        TArray<ULegendItem*> CachedLegendItems{}; // 0x458
        FMulticastScriptDelegate PopupHoldButtonPressStart{}; // 0x468
        TArray<FLegendItemData> DefaultLegendLocal{}; // 0x478
        TArray<FInputActionHoldInfo> ContinueActions{}; // 0x488

        // Functions.
        void SetLegendTextChecked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:Set Legend Text Checked", 0)
            UE_CALL_FUNCTION()
        }
        void SetCompletion(TArray<FInputActionHoldInfo>& CompletionAction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:SetCompletion", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletionAction, TArray<FInputActionHoldInfo>, 0x0)
        }
        void SetLegend(TArray<FLegendItemData>& LegendItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:SetLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItem, TArray<FLegendItemData>, 0x0)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void BndEvt__UI_BP_DisclaimerPrompt_CheckBox_57_K2Node_ComponentBoundEvent_2_OnCheckBoxComponentStateChanged__DelegateSignature(bool bIsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:BndEvt__UI_BP_DisclaimerPrompt_CheckBox_57_K2Node_ComponentBoundEvent_2_OnCheckBoxComponentStateChanged__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CompletionButtonReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:CompletionButtonReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnHoldButtonPressStart(ULegendItem* LegendItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:OnHoldButtonPressStart", 8)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_DisclaimerPrompt(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:ExecuteUbergraph_UI_BP_DisclaimerPrompt", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupHoldButtonPressStart__DelegateSignature(int32 ButtonIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:PopupHoldButtonPressStart__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OkButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:OkButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void DNSButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_DisclaimerPrompt.UI_BP_DisclaimerPrompt_C:DNSButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
