#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIQActionBarType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;
    class UQuickActionManager;

    // Super Size: 0x28
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UQuickActionManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x188]{}; // 0x28

        // Functions.
        static bool ValidateDefaultGroupSelections(int32 GroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:ValidateDefaultGroupSelections", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void UseQuickWheelItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:UseQuickWheelItem", 0)
            UE_CALL_FUNCTION()
        }
        static void UpdateSelectedActionItem(FString& ItemName, FString& ItemVariation, EUIQActionBarType ItemType, FString& ItemHolder, int32 RequestedGroupIndex, int32 Amount, int32 RequestedMacroIndex, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:UpdateSelectedActionItem", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemVariation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ItemType, EUIQActionBarType, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ItemHolder, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(RequestedGroupIndex, int32, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(RequestedMacroIndex, int32, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x44)
            UE_CALL_STATIC_FUNCTION()
        }
        void SlotToolFromCode(FString& ItemId, int32 Slot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:SlotToolFromCode", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Slot, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SlotSpellFromCode(FString& SpellID, int32 Slot, int32 Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:SlotSpellFromCode", 24)
            UE_COPY_PROPERTY_CUSTOM(SpellID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Slot, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Group, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void SlotInventoryItemFromCode(FString& ItemId, int32 Amount, int32 Slot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:SlotInventoryItemFromCode", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Slot, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetQuickWheelItem(FName ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:SetQuickWheelItem", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetQuickActionTrigger()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:SetQuickActionTrigger", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInventoryActionItemIntoCurrentSlot(FString& ItemName, EUIQActionBarType ItemType, int32 Count, FName ItemVariation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:SetInventoryActionItemIntoCurrentSlot", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemType, EUIQActionBarType, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ItemVariation, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetCurrentGroupIndex(int32 NewIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:SetCurrentGroupIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        static void ResetMacro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:ResetMacro", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        void ReplaceItemOnDiamond(FName HolderID, FName NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:ReplaceItemOnDiamond", 16)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewItem, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        static void RemoveActionGroupOverride(FString& OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:RemoveActionGroupOverride", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void RemoveActionFromDiamond(FName ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:RemoveActionFromDiamond", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        static void OverrideActionGroups(FString& OverrideName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:OverrideActionGroups", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnAboutToSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:OnAboutToSaveGame", 0)
            UE_CALL_FUNCTION()
        }
        static void NewMacroSelectedForMode(int32 MacroIndex, int32 RequestedGroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:NewMacroSelectedForMode", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RequestedGroupIndex, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void NewMacroSelected(int32 MacroIndex, int32 RequestedGroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:NewMacroSelected", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RequestedGroupIndex, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsMacroIndexValid(int32 MacroIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:IsMacroIndexValid", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void InitializeLoadouts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:InitializeLoadouts", 0)
            UE_CALL_FUNCTION()
        }
        static void IncMacroIndex(int32 GroupIndex, bool AllowNone, int32 CapIndexAt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:IncMacroIndex", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowNone, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CapIndexAt, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IncGroupIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:IncGroupIndex", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        void HandleMapLocationChanged(UObject* Caller, FString& CurrentMapLocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:HandleMapLocationChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentMapLocationName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        static void GotoPrevGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GotoPrevGroup", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static void GotoNextGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GotoNextGroup", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetWorldStorageOverride(FString& ItemName, FString& Storage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetWorldStorageOverride", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Storage, FString, 0x10)
        }
        static bool GetTwitchItem(int32 GroupIndex, int32 ItemIndex, FName& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetTwitchItem", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FName GetQuickWheelItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetQuickWheelItem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static int32 GetPrevGroupIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetPrevGroupIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetNumActionsInGroup(int32 GroupIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetNumActionsInGroup", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 GetNextGroupIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetNextGroupIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetMacroItemCount(int32 GroupIndex, int32 MacroIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetMacroItemCount", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetMacroIndexByName(FString& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetMacroIndexByName", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static EUIQActionBarType GetItemType(int32 GroupIndex, int32 MacroIndex, int32 ItemIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetItemType", 13)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUIQActionBarType, 0xC)
        }
        static void GetItemNameFromMode(int32 GroupIndex, int32 MacroIndex, int32 ActionIndex, FName& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetItemNameFromMode", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ActionIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemName, FName, 0xC)
        }
        static void GetItemName(int32 GroupIndex, int32 MacroIndex, int32 ActionIndex, FName& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetItemName", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ActionIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemName, FName, 0xC)
        }
        static int32 GetItemCount(int32 GroupIndex, int32 MacroIndex, int32 ItemIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetItemCount", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MacroIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static int32 GetActiveMacroIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetActiveMacroIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetActiveGroupIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetActiveGroupIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetActionGroupCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:GetActionGroupCount", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static UQuickActionManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UQuickActionManager*, 0x0)
        }
        static bool DoesSelectedTransfigurationSpellAffectObject(FName InDbID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:DoesSelectedTransfigurationSpellAffectObject", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(InDbID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void DecMacroIndex(int32 GroupIndex, bool AllowNone, int32 CapIndexAt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:DecMacroIndex", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowNone, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CapIndexAt, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DecGroupIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:DecGroupIndex", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        void ContextChanged(bool bNewResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:ContextChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ContextAdded(FName InContextName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:ContextAdded", 8)
            UE_COPY_PROPERTY_CUSTOM(InContextName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearCurWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:ClearCurWorld", 0)
            UE_CALL_FUNCTION()
        }
        static void ClearContextCallbacks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:ClearContextCallbacks", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuickActionManager")
            UE_CALL_STATIC_FUNCTION()
        }
        void CheckForWorldOverrides()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:CheckForWorldOverrides", 0)
            UE_CALL_FUNCTION()
        }
        void AddAncientMagicPoints(int32 NumPoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionManager:AddAncientMagicPoints", 4)
            UE_COPY_PROPERTY_CUSTOM(NumPoints, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
