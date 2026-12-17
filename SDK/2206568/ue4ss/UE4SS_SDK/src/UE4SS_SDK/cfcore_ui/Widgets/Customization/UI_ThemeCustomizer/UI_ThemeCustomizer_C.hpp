#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/CFCoreThemeRowData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UUI_CustomColorPicker_C;
    class UUI_CustomizeBoolSlot_C;
    class UUI_CustomizeColorSlot_C;
    class UUI_CustomizeSlot_BUTTON_Install_C;
    class UUI_CustomizeSlot_BUTTON_SideMenu_C;
    class UUI_CustomizeSlot_BUTTON_SignIn_C;
    class UUI_CustomizeSlot_BUTTON_Uninstall_C;
    class UUI_CustomizeSlot_BUTTON_Update_C;
    class UUI_CustomizeSlot_ExamineBackground_C;
    class UUI_CustomizeSlot_InfoBackground_C;
    class UUI_CustomizeSlot_MainBackground_C;
    class UUI_CustomizeSlot_MainFont_C;
    class UUI_CustomizeSlot_ModWindow_C;
    class UUI_CustomizeSlot_NotifBackground_C;
    class UUI_CustomizeSlot_Search_SideMenu_C;
    class UUI_CustomizeSlot_SecondaryFont_C;
    class UUI_CustomizeSlot_SideBar_C;
    class UUI_StoreMenu_C;

    // Super Size: 0x268
    // Size: 0x350 (unaligned: 0x34C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_ThemeCustomizer_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* Button_Reset{}; // 0x270
        UButton* Button_Revert{}; // 0x278
        UButton* button_save{}; // 0x280
        UUI_CustomizeSlot_BUTTON_Update_C* ThemeCustomization{}; // 0x288
        UUI_CustomColorPicker_C* UI_CustomColorPicker{}; // 0x290
        UUI_CustomizeBoolSlot_C* UI_CustomizeBoolSlot_253{}; // 0x298
        UUI_CustomizeSlot_BUTTON_Install_C* UI_CustomizeSlot_BUTTON_Install{}; // 0x2A0
        UUI_CustomizeSlot_BUTTON_SideMenu_C* UI_CustomizeSlot_BUTTON_SideMenu{}; // 0x2A8
        UUI_CustomizeSlot_BUTTON_SignIn_C* UI_CustomizeSlot_BUTTON_SignIn{}; // 0x2B0
        UUI_CustomizeSlot_BUTTON_Uninstall_C* UI_CustomizeSlot_BUTTON_Uninstall{}; // 0x2B8
        UUI_CustomizeSlot_ExamineBackground_C* UI_CustomizeSlot_ExamineBackground{}; // 0x2C0
        UUI_CustomizeSlot_InfoBackground_C* UI_CustomizeSlot_InfoBackground{}; // 0x2C8
        UUI_CustomizeSlot_MainBackground_C* UI_CustomizeSlot_MainBackground{}; // 0x2D0
        UUI_CustomizeSlot_MainFont_C* UI_CustomizeSlot_MainFont{}; // 0x2D8
        UUI_CustomizeSlot_ModWindow_C* UI_CustomizeSlot_ModWindow{}; // 0x2E0
        UUI_CustomizeSlot_NotifBackground_C* UI_CustomizeSlot_NotifBackground{}; // 0x2E8
        UUI_CustomizeSlot_Search_SideMenu_C* UI_CustomizeSlot_Search_SideMenu{}; // 0x2F0
        UUI_CustomizeSlot_SecondaryFont_C* UI_CustomizeSlot_SecondaryFont{}; // 0x2F8
        UUI_CustomizeSlot_SideBar_C* UI_CustomizeSlot_SideBar{}; // 0x300
        UUI_StoreMenu_C* UI_StoreMenu{}; // 0x308
        UUI_CustomizeColorSlot_C* CurrentOptionSelected{}; // 0x310
        FMulticastScriptDelegate OnChangedOption{}; // 0x318
        FMulticastScriptDelegate UpdateAllWidgets{}; // 0x328
        TArray<FCFCoreThemeRowData> ThemeChangesHistory{}; // 0x338
        int32 CurrentHistoryIndex{}; // 0x348

        // Functions.
        void UpdateColorPickerEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:UpdateColorPickerEnabled", 0)
            UE_CALL_FUNCTION()
        }
        void RestoreToDefaults()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:RestoreToDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void SaveToHistory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:SaveToHistory", 0)
            UE_CALL_FUNCTION()
        }
        void ForwardHistoryAStep()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:ForwardHistoryAStep", 0)
            UE_CALL_FUNCTION()
        }
        void RevertBackAStepInHistory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:RevertBackAStepInHistory", 0)
            UE_CALL_FUNCTION()
        }
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void ResetHistory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:ResetHistory", 0)
            UE_CALL_FUNCTION()
        }
        void AddToHistory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:AddToHistory", 0)
            UE_CALL_FUNCTION()
        }
        void CheckIfHistoryDirty()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:CheckIfHistoryDirty", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSliderActivated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:UpdateSliderActivated", 0)
            UE_CALL_FUNCTION()
        }
        FString GetThemeSaveDirectory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:GetThemeSaveDirectory", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void BndEvt__UI_ThemeCustomizer_Button_Save_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:BndEvt__UI_ThemeCustomizer_Button_Save_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ThemeCustomizer_Button_Revert_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:BndEvt__UI_ThemeCustomizer_Button_Revert_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnCurrentOptionChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:OnCurrentOptionChanged", 0)
            UE_CALL_FUNCTION()
        }
        void SaveStep()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:SaveStep", 0)
            UE_CALL_FUNCTION()
        }
        void OnColorChangedByColorPicker(FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:OnColorChangedByColorPicker", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ThemeCustomizer_Button_Reset_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:BndEvt__UI_ThemeCustomizer_Button_Reset_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_ThemeCustomizer(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:ExecuteUbergraph_UI_ThemeCustomizer", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllWidgets__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:UpdateAllWidgets__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnChangedOption__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_ThemeCustomizer.UI_ThemeCustomizer_C:OnChangedOption__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
