#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UButton;
    class UPhoenixTextBlock;
    class UUI_BP_TempFEButton_C;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_TempFEButton_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UPhoenixTextBlock* ButtonText{}; // 0x270
        UButton* tempButton{}; // 0x278
        FMulticastScriptDelegate OnTempFEButtonClicked{}; // 0x280
        int32 listIndex{}; // 0x290
        uint8 padding_1[0x4]{}; // 0x294
        FMulticastScriptDelegate OnTempFEButtonHover{}; // 0x298

        // Functions.
        void SetButtonIndex(int32 CurrentIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_TempFEButton.UI_BP_TempFEButton_C:SetButtonIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FName ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_TempFEButton.UI_BP_TempFEButton_C:SetButtonText", 8)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__tempButton_K2Node_ComponentBoundEvent_90_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_TempFEButton.UI_BP_TempFEButton_C:BndEvt__tempButton_K2Node_ComponentBoundEvent_90_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__tempButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_TempFEButton.UI_BP_TempFEButton_C:BndEvt__tempButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_TempFEButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_TempFEButton.UI_BP_TempFEButton_C:ExecuteUbergraph_UI_BP_TempFEButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTempFEButtonHover__DelegateSignature(UUI_BP_TempFEButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_TempFEButton.UI_BP_TempFEButton_C:OnTempFEButtonHover__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_TempFEButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTempFEButtonClicked__DelegateSignature(UUI_BP_TempFEButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_TempFEButton.UI_BP_TempFEButton_C:OnTempFEButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_TempFEButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
