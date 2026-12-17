#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TextButtonWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USizeBox;
    class UUI_BP_FailButton_C;
    class UWidgetAnimation;

    // Super Size: 0x3E8
    // Size: 0x430 (unaligned: 0x430, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FailButton_C : public WSDK::UTextButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3E8
        UWidgetAnimation* OnTextButtonHovered{}; // 0x3F0
        USizeBox* ButtonSizeBox{}; // 0x3F8
        FMulticastScriptDelegate OnClickEventDispatcher{}; // 0x400
        FMulticastScriptDelegate OnButtonHoverDispatcher{}; // 0x410
        FMulticastScriptDelegate OnButtonUnhoverDispatcher{}; // 0x420

        // Functions.
        void SetButtonText(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_96_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_96_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_92_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_92_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FailButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:ExecuteUbergraph_UI_BP_FailButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonUnhoverDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:OnButtonUnhoverDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonHoverDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:OnButtonHoverDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClickEventDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_FailButton.UI_BP_FailButton_C:OnClickEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
