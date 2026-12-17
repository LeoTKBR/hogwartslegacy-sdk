#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UButton;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_StoreScrollButton_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* OnPressed{}; // 0x270
        UWidgetAnimation* OnHover{}; // 0x278
        UButton* scrollButton{}; // 0x280
        FMulticastScriptDelegate OnScrollButtonClicked{}; // 0x288

        // Functions.
        void BndEvt__UI_BP_StoreScrollButton_scrollButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreScrollButton.UI_BP_StoreScrollButton_C:BndEvt__UI_BP_StoreScrollButton_scrollButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_StoreScrollButton_scrollButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreScrollButton.UI_BP_StoreScrollButton_C:BndEvt__UI_BP_StoreScrollButton_scrollButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_StoreScrollButton_scrollButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreScrollButton.UI_BP_StoreScrollButton_C:BndEvt__UI_BP_StoreScrollButton_scrollButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_StoreScrollButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreScrollButton.UI_BP_StoreScrollButton_C:ExecuteUbergraph_UI_BP_StoreScrollButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnScrollButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_StoreScrollButton.UI_BP_StoreScrollButton_C:OnScrollButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
