#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGUIInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x3C8
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGearScreen : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        AActor* MenuCharacter{}; // 0x3C8
        AActor* WandActor{}; // 0x3D0
        AActor* BroomProxyActor{}; // 0x3D8
        AActor* MountActor{}; // 0x3E0
        bool ShowAppearanceGear{}; // 0x3E8
        bool IsAppearanceInventory{}; // 0x3E9
        uint8 padding_1[0x6]{}; // 0x3EA

        // Functions.
        bool UnequipGearItem(EGearSlotIDEnum GearSlot, FGearItemID& NewGearItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:UnequipGearItem", 25)
            UE_COPY_PROPERTY_CUSTOM(GearSlot, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewGearItemId, FGearItemID, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        FGearItemID MakeGearIdForAppearance(FName GearID, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:MakeGearIdForAppearance", 32)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGearItemID, 0xC)
        }
        bool IsPlayerOnMount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:IsPlayerOnMount", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayerOnBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:IsPlayerOnBroom", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetUnlockedAppearanceGear(EGearSlotIDEnum SlotID, TArray<FString>& OutCostumes, TArray<FString>& OutGeneral)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:GetUnlockedAppearanceGear", 40)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCostumes, TArray<FString>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGeneral, TArray<FString>, 0x18)
        }
        TArray<FInventoryResult> GetSortedTools(FName ActiveHolderID, FName StorageHolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:GetSortedTools", 32)
            UE_COPY_PROPERTY_CUSTOM(ActiveHolderID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StorageHolderID, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInventoryResult>, 0x10)
        }
        TArray<FRPGUIInfo> GetActiveBuffData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:GetActiveBuffData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FRPGUIInfo>, 0x0)
        }
        bool EquipGearItem(FGearItemID GearItemID, FGearItemID& NewGearItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearScreen:EquipGearItem", 41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x0, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewGearItemId, FGearItemID, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
