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
    class UMiniSelectionDiamondBase;
    class USpellSelectionDiamondBase;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UCommonActionsBase : public WSDK::UUserWidget
    {
    public:
        // Properties.
        int32 AvailableGroups{}; // 0x268
        int32 CurrentGroupIndex{}; // 0x26C
        uint8 padding_1[0x10]{}; // 0x270
        USpellSelectionDiamondBase* MainLoadout{}; // 0x280

        // Functions.
        void ToggleButtonCallouts(bool IsSlotting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:ToggleButtonCallouts", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSlotting, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowSelected(int32 GroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:ShowSelected", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectedIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:SetSelectedIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMainLoadout(USpellSelectionDiamondBase* Loadout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:SetMainLoadout", 8)
            UE_COPY_PROPERTY_CUSTOM(Loadout, USpellSelectionDiamondBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemData(int32 GroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:SetItemData", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateMainLoadout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:PopulateMainLoadout", 0)
            UE_CALL_FUNCTION()
        }
        void OnToggleButtonCallouts(bool IsSlotting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:OnToggleButtonCallouts", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSlotting, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowSpellGroupDiamond()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:OnShowSpellGroupDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void OnHideSpellGroupDiamond()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:OnHideSpellGroupDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void OnActivateMiniDiamond(bool Activate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:OnActivateMiniDiamond", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleDPadUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:HandleDPadUp", 0)
            UE_CALL_FUNCTION()
        }
        void HandleDPadRight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:HandleDPadRight", 0)
            UE_CALL_FUNCTION()
        }
        void HandleDPadLeft()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:HandleDPadLeft", 0)
            UE_CALL_FUNCTION()
        }
        void HandleDPadDown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:HandleDPadDown", 0)
            UE_CALL_FUNCTION()
        }
        void AddMiniSelectionItem(UMiniSelectionDiamondBase* Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:AddMiniSelectionItem", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UMiniSelectionDiamondBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddItemToGroup(FString& ItemName, FString& Variation, FName HolderID, int32 Amount, EUIQActionBarType ItemType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:AddItemToGroup", 45)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ItemType, EUIQActionBarType, 0x2C)
            UE_CALL_FUNCTION()
        }
        void ActivateCurrentMiniDiamond(bool Activate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CommonActionsBase:ActivateCurrentMiniDiamond", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
