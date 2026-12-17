#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UTextBlock;
    class UUI_Button_Ark_Global_Back_C;
    class UUI_StoreMenu_C;

    // Super Size: 0x268
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Prompt_Uninstall_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UTextBlock* TEXT_ModName{}; // 0x270
        UTextBlock* TEXT_ModName2{}; // 0x278
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Back{}; // 0x280
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Continue{}; // 0x288
        FText ModName{}; // 0x290
        UUI_StoreMenu_C* StoreMenu{}; // 0x2A8

        // Functions.
        void UpdateThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_Prompt_Uninstall.UI_BP_Prompt_Uninstall_C:UpdateThemeSettings", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeUninstallIUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_Prompt_Uninstall.UI_BP_Prompt_Uninstall_C:InitializeUninstallIUI", 0)
            UE_CALL_FUNCTION()
        }
        void CancelUninstall()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_Prompt_Uninstall.UI_BP_Prompt_Uninstall_C:Cancel Uninstall", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_Prompt_Uninstall.UI_BP_Prompt_Uninstall_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Prompt_Uninstall_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_Prompt_Uninstall.UI_BP_Prompt_Uninstall_C:BndEvt__UI_Prompt_Uninstall_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Prompt_Uninstall_UI_Button_Ark_Global_Continue_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_Prompt_Uninstall.UI_BP_Prompt_Uninstall_C:BndEvt__UI_Prompt_Uninstall_UI_Button_Ark_Global_Continue_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Prompt_Uninstall(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Prompts/UI_BP_Prompt_Uninstall.UI_BP_Prompt_Uninstall_C:ExecuteUbergraph_UI_BP_Prompt_Uninstall", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
