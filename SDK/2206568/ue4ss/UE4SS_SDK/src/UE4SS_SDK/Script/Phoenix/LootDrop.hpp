#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/LootSlot.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API ULootDrop : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x28

        // Functions.
        void SetContainerID(FString& ContainerID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:SetContainerID", 16)
            UE_COPY_PROPERTY_CUSTOM(ContainerID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RemoveItems(FString& Item, int32 Quantity, FString& Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:RemoveItems", 41)
            UE_COPY_PROPERTY_CUSTOM(Item, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Quantity, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void RemoveAllItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:RemoveAllItems", 0)
            UE_CALL_FUNCTION()
        }
        void LootDropGenerateContents(FString& ContentCategory, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:LootDropGenerateContents", 20)
            UE_COPY_PROPERTY_CUSTOM(ContentCategory, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        TArray<FLootSlot> GetContents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:GetContents", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLootSlot>, 0x0)
        }
        FString GetContainerID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:GetContainerID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        TArray<FLootSlot> GenerateContents(FString& Category, int32 Level, bool bForceGeneration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:GenerateContents", 40)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bForceGeneration, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLootSlot>, 0x18)
        }
        bool AddItems(FString& Item, int32 Quantity, FString& Variation, bool IsUnique, bool IsAlreadyIdentified)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDrop:AddItems", 43)
            UE_COPY_PROPERTY_CUSTOM(Item, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Quantity, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(IsUnique, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(IsAlreadyIdentified, bool, 0x29)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2A)
        }
    };


}
