#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class AActor;
    class UActionRingItem;

    // Super Size: 0x2E8
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UActionDiamondRing : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        int32 HighlightedSpellIndex{}; // 0x2E8
        uint8 padding_1[0x34]{}; // 0x2EC

        // Functions.
        void UpdateMiniDiamond(int32 GroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:UpdateMiniDiamond", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMiniDiamond()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:ShowMiniDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void ShowButtonCallouts(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:ShowButtonCallouts", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowHUDElement(bool IgnoreLocks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:OnShowHUDElement", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowButtonsChanged(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:OnShowButtonsChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHideHUDElement(ESlateVisibility HiddenState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:OnHideHUDElement", 1)
            UE_COPY_PROPERTY_CUSTOM(HiddenState, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFocusChanged(AActor* Actor, float Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:OnFocusChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void NewDiamondSelected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:NewDiamondSelected", 0)
            UE_CALL_FUNCTION()
        }
        void HideMiniDiamond()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:HideMiniDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void CollectItemData(int32 GroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:CollectItemData", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddItemWidgetToArray(UActionRingItem* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionDiamondRing:AddItemWidgetToArray", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UActionRingItem*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
