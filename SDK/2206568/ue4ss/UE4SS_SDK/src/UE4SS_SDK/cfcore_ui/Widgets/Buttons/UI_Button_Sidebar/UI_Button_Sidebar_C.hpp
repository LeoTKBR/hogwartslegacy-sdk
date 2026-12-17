#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_SideTabs/ENUM_SideTabs.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class UTextBlock;
    class UTexture2D;
    class UUI_StoreMenu_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_Sidebar_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* OnSelected{}; // 0x270
        UBorder* Border_UnderlineSelection{}; // 0x278
        UButton* Button_BrowseMods{}; // 0x280
        UImage* IMG_AddonsIcon{}; // 0x288
        UTextBlock* TEXT_BrowseMods{}; // 0x290
        UTexture2D* ButtonImage{}; // 0x298
        FText ButtonText{}; // 0x2A0
        FMulticastScriptDelegate Dispatcher_OnClick{}; // 0x2B8
        bool selected{}; // 0x2C8
        TEnumAsByte<ENUM_SideTabs::Type> Enum_BarOption{}; // 0x2C9
        uint8 padding_1[0x6]{}; // 0x2CA
        UUI_StoreMenu_C* OwnerStoreMenu{}; // 0x2D0

        // Functions.
        void UpdateThemeData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:UpdateThemeData", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_Sidebar_Button_BrowseMods_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:BndEvt__UI_Button_Sidebar_Button_BrowseMods_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void buttonSelected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:buttonSelected", 0)
            UE_CALL_FUNCTION()
        }
        void ButtonDeselected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:ButtonDeselected", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSlelectionTo(bool Condition)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:UpdateSlelectionTo", 1)
            UE_COPY_PROPERTY_CUSTOM(Condition, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitSideButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:InitSideButton", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Button_Sidebar(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:ExecuteUbergraph_UI_Button_Sidebar", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_Sidebar.UI_Button_Sidebar_C:Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
