#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxComboBox.hpp>
#include <UE4SS_SDK/Script/SlateCore/ComboBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/FocusEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/TableRowStyle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class UPhoenixTextBlock;
    class USizeBox;
    class UUI_BP_PhxComboBoxItem_C;
    class UUI_BP_SimpleScrollBox_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x1068 (unaligned: 0x1068, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_PhxComboBox_C : public WSDK::UPhxComboBox
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* rotateArrow{}; // 0x330
        UWidgetAnimation* Hover{}; // 0x338
        UPhoenixTextBlock* ActiveItemHeaderText{}; // 0x340
        UImage* ArrowImage{}; // 0x348
        UVerticalBox* ContentsBox{}; // 0x350
        UImage* goldleafBorder{}; // 0x358
        UImage* goldleafLeft{}; // 0x360
        UImage* goldleafRigth{}; // 0x368
        UButton* HeaderButton{}; // 0x370
        UBorder* ScrollBorder{}; // 0x378
        UUI_BP_SimpleScrollBox_C* ScrollBox{}; // 0x380
        USizeBox* ScrollSizeBox{}; // 0x388
        UPhoenixTextBlock* TitleText{}; // 0x390
        bool IsExpanded{}; // 0x398
        uint8 padding_1[0x3]{}; // 0x399
        float MaxListHeight{}; // 0x39C
        FComboBoxStyle Style_0{}; // 0x3A0
        TArray<FString> DropdownItems{}; // 0x790
        FTableRowStyle ItemStyle{}; // 0x7A0
        FSlateFontInfo font_0{}; // 0xF68
        int32 SelectedIndex{}; // 0xFC0
        uint8 padding_2[0x4]{}; // 0xFC4
        TArray<UUI_BP_PhxComboBoxItem_C*> ItemArray{}; // 0xFC8
        FMulticastScriptDelegate OnItemClicked{}; // 0xFD8
        FMulticastScriptDelegate OnItemHovered{}; // 0xFE8
        FMulticastScriptDelegate OnItemUnhovered{}; // 0xFF8
        FMulticastScriptDelegate OnOpen{}; // 0x1008
        FMulticastScriptDelegate OnClose{}; // 0x1018
        FMulticastScriptDelegate OnHeaderButtonHovered{}; // 0x1028
        FMulticastScriptDelegate OnHeaderButtonUnhovered{}; // 0x1038
        FMulticastScriptDelegate OnSelectionChanged{}; // 0x1048
        bool ItemsTranslatable{}; // 0x1058
        bool ScaleTextFont{}; // 0x1059
        bool WantsPaintGeo{}; // 0x105A
        uint8 padding_3[0x5]{}; // 0x105B
        UUI_BP_PhxComboBoxItem_C* LastHoveredItem{}; // 0x1060

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetTitle(FString& NewTitleText, bool IsTranslatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:SetTitle", 17)
            UE_COPY_PROPERTY_CUSTOM(NewTitleText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsTranslatable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetDropdownOptions(TArray<FString>& NewOptions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:SetDropdownOptions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewOptions, TArray<FString>, 0x0)
        }
        void FindOptionIndex(FString& InOption, int32& Index, bool& bSuccessful)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:FindOptionIndex", 21)
            UE_COPY_PROPERTY_CUSTOM(InOption, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccessful, bool, 0x14)
        }
        void SetDesiredScrollSize(float NewHeight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:SetDesiredScrollSize", 4)
            UE_COPY_PROPERTY_CUSTOM(NewHeight, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetSelectedOption(FString& SelectedOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:GetSelectedOption", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectedOption, FString, 0x0)
        }
        void SetItemsTranslatable(bool ItemsTranslatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:SetItemsTranslatable", 1)
            UE_COPY_PROPERTY_CUSTOM(ItemsTranslatable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetSelectedIndex(int32& SelectedIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:GetSelectedIndex", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectedIndex, int32, 0x0)
        }
        void SetSelectedIndex(int32 NewIndex, bool TriggerValueChangedEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:SetSelectedIndex", 5)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TriggerValueChangedEvent, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void PopulateItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:PopulateItems", 0)
            UE_CALL_FUNCTION()
        }
        void ItemClicked(UUI_BP_PhxComboBoxItem_C* Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:ItemClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UUI_BP_PhxComboBoxItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ItemUnhovered(UUI_BP_PhxComboBoxItem_C* UnhoveredItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:ItemUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(UnhoveredItem, UUI_BP_PhxComboBoxItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ItemHovered(UUI_BP_PhxComboBoxItem_C* HoveredItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:ItemHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(HoveredItem, UUI_BP_PhxComboBoxItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TogglePopout(bool ShouldExpand)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:TogglePopout", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldExpand, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__HeaderButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:BndEvt__HeaderButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__HeaderButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:BndEvt__HeaderButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__HeaderButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:BndEvt__HeaderButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnRemovedFromFocusPath(FFocusEvent InFocusEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnRemovedFromFocusPath", 8)
            UE_CALL_FUNCTION()
        }
        void OnMouseLeave(FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnMouseLeave", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x0)
        }
        void ExecuteUbergraph_UI_BP_PhxComboBox(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:ExecuteUbergraph_UI_BP_PhxComboBox", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSelectionChanged__DelegateSignature(FString& NewSelection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnSelectionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewSelection, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClose__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnClose__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnHeaderButtonUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnHeaderButtonUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnHeaderButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnHeaderButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnOpen__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnOpen__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemUnhovered__DelegateSignature(FString& ItemUnhovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnItemUnhovered__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemUnhovered, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemHovered__DelegateSignature(FString& ItemHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnItemHovered__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemHovered, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemClicked__DelegateSignature(FString& ItemClicked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBox.UI_BP_PhxComboBox_C:OnItemClicked__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemClicked, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
