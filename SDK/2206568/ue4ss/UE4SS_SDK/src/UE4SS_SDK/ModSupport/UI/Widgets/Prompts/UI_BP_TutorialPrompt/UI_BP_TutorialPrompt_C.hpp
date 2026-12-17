#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PopupScreen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_Disclaimer_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;

    // Super Size: 0x3C0
    // Size: 0x458 (unaligned: 0x458, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_TutorialPrompt_C : public WSDK::UPopupScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C0
        UUI_BP_Legend_Horizontal_Tooltip_C* PopupLegend{}; // 0x3C8
        UPhoenixRichTextBlock* TutorialText1{}; // 0x3D0
        UPhoenixRichTextBlock* TutorialText2{}; // 0x3D8
        UPhoenixTextBlock* TutorialTitle{}; // 0x3E0
        FMulticastScriptDelegate DNSButtonClicked{}; // 0x3E8
        FMulticastScriptDelegate OkButtonClicked{}; // 0x3F8
        UUI_BP_Disclaimer_C* LocalSaveInstance{}; // 0x408
        TEnumAsByte<EInputEvent> InputEvent{}; // 0x410
        EUMGInputAction InputAction{}; // 0x411
        uint8 padding_1[0x6]{}; // 0x412
        FMulticastScriptDelegate PopupHoldButtonPressStart{}; // 0x418
        FString TitleText{}; // 0x428
        FString BodyText1{}; // 0x438
        FString BodyText2{}; // 0x448

        // Functions.
        void SetLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_TutorialPrompt.UI_BP_TutorialPrompt_C:SetLegend", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_TutorialPrompt.UI_BP_TutorialPrompt_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_TutorialPrompt.UI_BP_TutorialPrompt_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_TutorialPrompt(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_TutorialPrompt.UI_BP_TutorialPrompt_C:ExecuteUbergraph_UI_BP_TutorialPrompt", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupHoldButtonPressStart__DelegateSignature(int32 ButtonIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_TutorialPrompt.UI_BP_TutorialPrompt_C:PopupHoldButtonPressStart__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OkButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_TutorialPrompt.UI_BP_TutorialPrompt_C:OkButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void DNSButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_TutorialPrompt.UI_BP_TutorialPrompt_C:DNSButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
