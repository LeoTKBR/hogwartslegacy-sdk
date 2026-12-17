#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USizeBox;
    class UUI_GameSlot_C;
    class UUI_StoreMenu_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_RightClickMenu_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeIn{}; // 0x270
        USizeBox* SizeBox_Outer{}; // 0x278
        UUI_GameSlot_C* UI_GameSlot{}; // 0x280
        UUI_StoreMenu_C* UI_StoreMenu{}; // 0x288
        bool ShouldViewBeVisible{}; // 0x290
        bool SepareteReportWithLine{}; // 0x291
        uint8 padding_1[0x2]{}; // 0x292
        float WidgetWidth{}; // 0x294

        // Functions.
        void PlayFadeInOnBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:PlayFadeInOnBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void DecideWhichOptionsToDisplay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:DecideWhichOptionsToDisplay", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RightClickMenu_UI_Button_Update_K2Node_ComponentBoundEvent_24_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_RightClickMenu_UI_Button_Update_K2Node_ComponentBoundEvent_24_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_DropdownMenu_UI_Button_Like_K2Node_ComponentBoundEvent_16_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_DropdownMenu_UI_Button_Like_K2Node_ComponentBoundEvent_16_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventSetToUnlike()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:Event Set To Unlike", 0)
            UE_CALL_FUNCTION()
        }
        void EventSetToLike()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:Event Set To Like", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RightClickMenu_UI_Button_View_K2Node_ComponentBoundEvent_25_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_RightClickMenu_UI_Button_View_K2Node_ComponentBoundEvent_25_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_DropdownMenu_UI_Button_Uninstall_K2Node_ComponentBoundEvent_15_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_DropdownMenu_UI_Button_Uninstall_K2Node_ComponentBoundEvent_15_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_DropdownMenu_UI_Button_Report_K2Node_ComponentBoundEvent_14_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_DropdownMenu_UI_Button_Report_K2Node_ComponentBoundEvent_14_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_DropdownMenu_UI_Button_Install_K2Node_ComponentBoundEvent_13_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_DropdownMenu_UI_Button_Install_K2Node_ComponentBoundEvent_13_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RightClickMenu_UI_Button_Cancel_K2Node_ComponentBoundEvent_0_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_RightClickMenu_UI_Button_Cancel_K2Node_ComponentBoundEvent_0_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_3(FString& temp_user_token)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:CustomEvent_3", 16)
            UE_COPY_PROPERTY_CUSTOM(temp_user_token, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_4(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:CustomEvent_4", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RightClickMenu_UI_Button_Purchase_K2Node_ComponentBoundEvent_1_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:BndEvt__UI_RightClickMenu_UI_Button_Purchase_K2Node_ComponentBoundEvent_1_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_RightClickMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_RightClickMenu.UI_RightClickMenu_C:ExecuteUbergraph_UI_RightClickMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
