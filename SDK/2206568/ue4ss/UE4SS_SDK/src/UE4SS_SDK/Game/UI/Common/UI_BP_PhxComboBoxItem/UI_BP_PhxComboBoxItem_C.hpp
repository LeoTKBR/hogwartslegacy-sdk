#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/TableRowStyle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UPhoenixTextBlock;
    class UUI_BP_PhxComboBoxItem_C;

    // Super Size: 0x328
    // Size: 0xBB0 (unaligned: 0xBA9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_PhxComboBoxItem_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UButton* ItemButton{}; // 0x330
        UPhoenixTextBlock* TextBlock{}; // 0x338
        FString ItemText{}; // 0x340
        FTableRowStyle Style{}; // 0x350
        bool IsActive{}; // 0xB18
        uint8 padding_1[0x7]{}; // 0xB19
        FSlateFontInfo font{}; // 0xB20
        FMulticastScriptDelegate OnItemClicked{}; // 0xB78
        FMulticastScriptDelegate OnItemHovered{}; // 0xB88
        FMulticastScriptDelegate OnItemUnhovered{}; // 0xB98
        bool IsTranslatable{}; // 0xBA8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateDynamicStyle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:UpdateDynamicStyle", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsActive(bool ACTIVE)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:SetIsActive", 1)
            UE_COPY_PROPERTY_CUSTOM(ACTIVE, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__itemButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:BndEvt__itemButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ItemButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:BndEvt__ItemButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ItemButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:BndEvt__ItemButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_PhxComboBoxItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:ExecuteUbergraph_UI_BP_PhxComboBoxItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemUnhovered__DelegateSignature(UUI_BP_PhxComboBoxItem_C* Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:OnItemUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UUI_BP_PhxComboBoxItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemHovered__DelegateSignature(UUI_BP_PhxComboBoxItem_C* Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:OnItemHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UUI_BP_PhxComboBoxItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemClicked__DelegateSignature(UUI_BP_PhxComboBoxItem_C* Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_PhxComboBoxItem.UI_BP_PhxComboBoxItem_C:OnItemClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UUI_BP_PhxComboBoxItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
