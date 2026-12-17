#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/CFCoreThemeRowData.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCheckBox;
    class UTextBlock;
    class UUI_StoreMenu_C;
    class UUI_ThemeCustomizer_C;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_CustomizeBoolSlot_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UCheckBox* CheckBox_285{}; // 0x270
        UTextBlock* TEXT_NameOfOption{}; // 0x278
        UUI_ThemeCustomizer_C* CustomizerParent{}; // 0x280
        FText SlotName{}; // 0x288
        UUI_StoreMenu_C* StoreMenu{}; // 0x2A0

        // Functions.
        void GetCurrentTheme(FCFCoreThemeRowData& CurrentTheme)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_CustomizeBoolSlot.UI_CustomizeBoolSlot_C:GetCurrentTheme", 256)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentTheme, FCFCoreThemeRowData, 0x0)
        }
        void GetColor(FLinearColor& Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_CustomizeBoolSlot.UI_CustomizeBoolSlot_C:GetColor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FLinearColor, 0x0)
        }
        void SetColor(FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_CustomizeBoolSlot.UI_CustomizeBoolSlot_C:SetColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_CustomizeBoolSlot.UI_CustomizeBoolSlot_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_CustomizeBoolSlot.UI_CustomizeBoolSlot_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_CustomizeBoolSlot_CheckBox_285_K2Node_ComponentBoundEvent_0_OnCheckBoxComponentStateChanged__DelegateSignature(bool bIsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_CustomizeBoolSlot.UI_CustomizeBoolSlot_C:BndEvt__UI_CustomizeBoolSlot_CheckBox_285_K2Node_ComponentBoundEvent_0_OnCheckBoxComponentStateChanged__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_CustomizeBoolSlot(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Customization/UI_CustomizeBoolSlot.UI_CustomizeBoolSlot_C:ExecuteUbergraph_UI_CustomizeBoolSlot", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
