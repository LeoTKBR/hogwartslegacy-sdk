#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemProperties.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UInventoryObjectManagerBPInterface : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static UStaticMesh* GetItemStaticMesh(FName InventoryObjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObjectManagerBPInterface:GetItemStaticMesh", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryObjectManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStaticMesh*, 0x8)
        }
        static int32 GetItemSellPrice(int32 DbPrice, int32 EconomyValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObjectManagerBPInterface:GetItemSellPrice", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryObjectManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(DbPrice, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EconomyValue, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static bool GetItemProperties(FName InventoryObjectID, FItemProperties& ItemProperties, FName Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObjectManagerBPInterface:GetItemProperties", 125)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryObjectManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemProperties, FItemProperties, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x7C)
        }
        static int32 GetInventorySlotCapacityByName(FName ItemId, FName ItemType, FName SlotLevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObjectManagerBPInterface:GetInventorySlotCapacityByName", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryObjectManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemType, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SlotLevelName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static int32 GetInventorySlotCapacityByIndex(FName ItemId, FName ItemType, int32 SlotLevelIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObjectManagerBPInterface:GetInventorySlotCapacityByIndex", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryObjectManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemType, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SlotLevelIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
    };


}
