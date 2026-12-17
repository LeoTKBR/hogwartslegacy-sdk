#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UUI_Button_Ark_Global_Back_C;

    // Super Size: 0x268
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Prompt_UninstallAll_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Back{}; // 0x270
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Continue{}; // 0x278
        FText ModName{}; // 0x280
        FMulticastScriptDelegate ContinueEvent{}; // 0x298
        FMulticastScriptDelegate CancelEvent{}; // 0x2A8

        // Functions.
        void UpdateThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/UI_Prompt_UninstallAll.UI_Prompt_UninstallAll_C:UpdateThemeSettings", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Prompt_UninstallAll_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/UI_Prompt_UninstallAll.UI_Prompt_UninstallAll_C:BndEvt__UI_Prompt_UninstallAll_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Prompt_UninstallAll_UI_Button_Ark_Global_Continue_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/UI_Prompt_UninstallAll.UI_Prompt_UninstallAll_C:BndEvt__UI_Prompt_UninstallAll_UI_Button_Ark_Global_Continue_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Prompt_UninstallAll(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/UI_Prompt_UninstallAll.UI_Prompt_UninstallAll_C:ExecuteUbergraph_UI_Prompt_UninstallAll", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CancelEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/UI_Prompt_UninstallAll.UI_Prompt_UninstallAll_C:CancelEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ContinueEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/UI_Prompt_UninstallAll.UI_Prompt_UninstallAll_C:ContinueEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
