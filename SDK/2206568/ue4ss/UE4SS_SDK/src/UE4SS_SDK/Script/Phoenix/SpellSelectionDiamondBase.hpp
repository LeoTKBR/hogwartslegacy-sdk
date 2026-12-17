#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIQActionBarType.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USelectionRingItemBase;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellSelectionDiamondBase : public WSDK::UUserWidget
    {
    public:
        // Properties.
        int32 SelectedIndex{}; // 0x268
        uint8 padding_1[0x14]{}; // 0x26C

        // Functions.
        void SlotNewItem(FString& NewItem, FString& Variation, FName ItemHolder, int32 Count, EUIQActionBarType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellSelectionDiamondBase:SlotNewItem", 45)
            UE_COPY_PROPERTY_CUSTOM(NewItem, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ItemHolder, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Type, EUIQActionBarType, 0x2C)
            UE_CALL_FUNCTION()
        }
        void SetSelectedIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellSelectionDiamondBase:SetSelectedIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CollectItemData(int32 GroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellSelectionDiamondBase:CollectItemData", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddItemToWidgetArray(USelectionRingItemBase* Widget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellSelectionDiamondBase:AddItemToWidgetArray", 8)
            UE_COPY_PROPERTY_CUSTOM(Widget, USelectionRingItemBase*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
