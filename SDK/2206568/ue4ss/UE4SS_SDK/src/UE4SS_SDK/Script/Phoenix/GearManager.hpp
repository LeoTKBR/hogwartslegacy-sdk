#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearAppearanceItemDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearStatRecipeData.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearStatType.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearTraitRecipeData.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearUI.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectHandles.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UGearAppearanceItemDefinition;
    class UGearManager;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UGearManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x28

        // Functions.
        static int32 UpgradeGearStatOnLoom(FGearItemID itemToUpgrade, FGearStatRecipeData UpgradeData, bool bIgnoreIngredients)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:UpgradeGearStatOnLoom", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, itemToUpgrade.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, itemToUpgrade.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, itemToUpgrade.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, itemToUpgrade.GearItemSlot, 0x0, 0x11)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<GearStatType>, UpgradeData.StatType, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, UpgradeData.Upgrade, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FRecipeIngredient>, UpgradeData.Ingredients, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UpgradeData.bHasAllIngredients, 0x18, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreIngredients, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x3C)
        }
        static bool UpdateGearOutfitItems(AActor* Actor, bool UpdateIfNothingEquipped, bool bIncludeSlotDefaultGear, FString& GearActorID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:UpdateGearOutfitItems", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UpdateIfNothingEquipped, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSlotDefaultGear, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(GearActorID, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool UnequipSlotID(FString& ActorId, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:UnequipSlotID", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool UnequipActorSlotID(AActor* Actor, EGearSlotIDEnum SlotID, bool bIncludeSlotDefaultGear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:UnequipActorSlotID", 11)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSlotDefaultGear, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA)
        }
        static EGearSlotIDEnum StringToGearSlotID(FString& SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:StringToGearSlotID", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(SlotID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGearSlotIDEnum, 0x10)
        }
        static void SetHoodPosition(AActor* Actor, FGearItemID& GearItemID, bool bHoodUp, bool bRebuildCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:SetHoodPosition", 30)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bHoodUp, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bRebuildCharacter, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItemID, FGearItemID, 0x8)
        }
        static bool SetGearStat(FName& GearID, FName& Variation, FName& StatName, int32 StatValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:SetGearStat", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(StatValue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(StatName, FName, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool SetForcedGearAppearances(TMap<EGearSlotIDEnum, FName>& GearAppearanceNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:SetForcedGearAppearances", 81)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearAppearanceNames, UE_WITH_OUTER(TMap, EGearSlotIDEnum, FName), 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool SetEquippedGearItemID(FString& ActorId, FGearItemID& GearItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:SetEquippedGearItemID", 37)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItemID, FGearItemID, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool SetEquippedGearAppearanceOverrideID(FString& ActorId, FString& GearAppearanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:SetEquippedGearAppearanceOverrideID", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearAppearanceID, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool SetActorsEquippedGearAppearanceOverrideID(AActor* Actor, FString& GearAppearanceOverrideID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:SetActorsEquippedGearAppearanceOverrideID", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearAppearanceOverrideID, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool SetActorEquippedGearItemID(AActor* Actor, FGearItemID& GearItemID, bool bIncludeSlotDefaultGear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:SetActorEquippedGearItemID", 30)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSlotDefaultGear, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItemID, FGearItemID, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1D)
        }
        static bool RemoveGearAppearanceOverride(FString& ActorId, FGearItemID GearItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:RemoveGearAppearanceOverride", 37)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x10, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool RemoveForcedGearAppearances(TArray<EGearSlotIDEnum>& GearSlotIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:RemoveForcedGearAppearances", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearSlotIDs, TArray<EGearSlotIDEnum>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void RemoveAllForcedGearAppearances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:RemoveAllForcedGearAppearances", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool RemoveActorGearAppearanceOverride(AActor* Actor, FGearItemID GearItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:RemoveActorGearAppearanceOverride", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x8, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool PreviewGear(AActor* Actor, FName GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:PreviewGear", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FObjectHandles PreloadGearIds(EGenderEnum Gender, TArray<FName>& GearIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:PreloadGearIds", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearIDs, TArray<FName>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FObjectHandles, 0x18)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        static bool IsHoodUp(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:IsHoodUp", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsHooded(AActor* Actor, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:IsHooded", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool IsGearItemHoodUp(FGearItemID& GearItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:IsGearItemHoodUp", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItemID, FGearItemID, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool IsGearItemEquippable(FGearItemID GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:IsGearItemEquippable", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearID.GearItemSlot, 0x0, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool IsGear(FName ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:IsGear", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static TArray<FGearItemID> IdentifyAllItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:IdentifyAllItems", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGearItemID>, 0x0)
        }
        static TArray<FGearItemID> GetUnidentifiedGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetUnidentifiedGear", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGearItemID>, 0x0)
        }
        static EGearSlotIDEnum GetSlotIDFromGearID(FName& GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetSlotIDFromGearID", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EGearSlotIDEnum, 0x8)
        }
        static FName GetRarityFromGearItemID(FName GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetRarityFromGearItemID", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static TArray<FString> GetOutFitItemTypesBySlotID(EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetOutFitItemTypesBySlotID", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        static int32 GetNumOfStatUpgradeForGearItem(FGearItemID itemToCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetNumOfStatUpgradeForGearItem", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, itemToCheck.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, itemToCheck.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, itemToCheck.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, itemToCheck.GearItemSlot, 0x0, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static int32 GetMaxUpgradeForGearItem(FGearItem& GearItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetMaxUpgradeForGearItem", 92)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItem, FGearItem, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x58)
        }
        static EGearSlotIDEnum GetLastPreviewedGearSlot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetLastPreviewedGearSlot", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGearSlotIDEnum, 0x0)
        }
        static void GetGearTraitRecipes(TArray<FGearTraitRecipeData>& AllRecipes, FName RarityTier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearTraitRecipes", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AllRecipes, TArray<FGearTraitRecipeData>, 0x0)
        }
        static FGearStatRecipeData GetGearStatsUpgradeRecipe(FGearItem& GearItem, TEnumAsByte<GearStatType> StatType, int32 NewLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearStatsUpgradeRecipe", 128)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(StatType, TEnumAsByte<GearStatType>, 0x58)
            UE_COPY_PROPERTY_CUSTOM(NewLevel, int32, 0x5C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItem, FGearItem, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FGearStatRecipeData, 0x60)
        }
        static int32 GetGearMaxTraitSlots(FName& GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearMaxTraitSlots", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static bool GetGearItemDynamic(FGearItemID& GearItemID, FGearItem& GearItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearItemDynamic", 113)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItemID, FGearItemID, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItem, FGearItem, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
        static bool GetGearItem(FGearItemID& GearItemID, FGearItem& OutGearItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearItem", 113)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItemID, FGearItemID, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGearItem, FGearItem, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
        static FName GetGearIconID(EGenderEnum Gender, FName& GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearIconID", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0xC)
        }
        static int32 GetGearEmptyTraitSlots(FName& GearID, FName& Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearEmptyTraitSlots", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static TArray<TSoftObjectPtr<UGearAppearanceItemDefinition>> GetGearAppearanceItemDefinitions(EGenderEnum Gender, TArray<FName>& GearAppearanceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearAppearanceItemDefinitions", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearAppearanceIDs, TArray<FName>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UGearAppearanceItemDefinition>>, 0x18)
        }
        static TMap<FName, FName> GetGearAppearanceFromGearIDs(TArray<FName>& GearIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearAppearanceFromGearIDs", 96)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearIDs, TArray<FName>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, FName), 0x10)
        }
        static void GetGearAbilityUIInfo(FGearItem& Item, TArray<FGearUI>& OutGearUI)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetGearAbilityUIInfo", 104)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, FGearItem, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGearUI, TArray<FGearUI>, 0x58)
        }
        static FGearItemID GetEquippedGearItemID(FString& ActorId, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetEquippedGearItemID", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGearItemID, 0x14)
        }
        static FString GetEquippedGearAppearanceOverrideID(FString& ActorId, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetEquippedGearAppearanceOverrideID", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static TMap<FName, FName> GetDefaultPlayerGearAndAppearance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetDefaultPlayerGearAndAppearance", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, FName), 0x0)
        }
        static bool GetCanApplyGearTraitToGear(FGearTraitRecipeData& Trait, FName& GearID, FName& GearVariation, FString& OutErrorStringKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetCanApplyGearTraitToGear", 105)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Trait, FGearTraitRecipeData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(GearVariation, FName, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutErrorStringKey, FString, 0x58)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x68)
        }
        static TArray<FGearItemID> GetAvailableGearItemIDs(FString& ActorId, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAvailableGearItemIDs", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGearItemID>, 0x18)
        }
        static TArray<FString> GetAvailableGearAppearanceOverrideIDs(FString& ActorId, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAvailableGearAppearanceOverrideIDs", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x18)
        }
        static TArray<FGearItemID> GetAvailableAndEquippedGearItemIDs(FString& ActorId, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAvailableAndEquippedGearItemIDs", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGearItemID>, 0x18)
        }
        static TArray<FString> GetAllGearSlotIDs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAllGearSlotIDs", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static void GetAllGearIDs(EGearSlotIDEnum SlotID, TArray<FName>& GearIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAllGearIDs", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearIDs, TArray<FName>, 0x8)
        }
        static TArray<FGearItemID> GetAllEquippedGearItemIDs(FString& ActorId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAllEquippedGearItemIDs", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGearItemID>, 0x10)
        }
        static TArray<FGearItemID> GetAllAvailableGearItemIDsSorted(FString& ActorId, EGearSlotIDEnum SortedSlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAllAvailableGearItemIDsSorted", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SortedSlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGearItemID>, 0x18)
        }
        static TArray<FGearItemID> GetAllActorEquippedGearItemID(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetAllActorEquippedGearItemID", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FGearItemID>, 0x8)
        }
        static FName GetActorGearIconID(AActor* Actor, FName& GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetActorGearIconID", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static FGearItemID GetActorEquippedGearItemID(AActor* Actor, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GetActorEquippedGearItemID", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGearItemID, 0xC)
        }
        static UGearManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGearManager*, 0x0)
        }
        static void GenerateGearAndEquip(FName GearID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GenerateGearAndEquip", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static FGearItemID GenerateGearAndAddToInventory(FName GearID, bool IsIdentified)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GenerateGearAndAddToInventory", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsIdentified, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGearItemID, 0xC)
        }
        static FString GearSlotIDToString(EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:GearSlotIDToString", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static bool EditorLoadGearAppearance(AActor* Actor, FString& GearAppearanceID, FString& HouseIDOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:EditorLoadGearAppearance", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearAppearanceID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HouseIDOverride, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool EditorLoadGear(AActor* Actor, FString& GearID, bool bResetToEquipped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:EditorLoadGear", 26)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bResetToEquipped, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        static bool EditorDoesGearAppearanceHaveHouseOverrides(AActor* Actor, FString& GearAppearanceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:EditorDoesGearAppearanceHaveHouseOverrides", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearAppearanceID, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool EditorClearSlot(AActor* Actor, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:EditorClearSlot", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool DoesGearHaveAppearanceOverride(FGearItemID Gear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:DoesGearHaveAppearanceOverride", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Gear.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Gear.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Gear.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, Gear.GearItemSlot, 0x0, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static TEnumAsByte<GearStatType> DefineSecondaryGearStatTypeFromSlot(EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:DefineSecondaryGearStatTypeFromSlot", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<GearStatType>, 0x1)
        }
        static TEnumAsByte<GearStatType> DefineGearStatTypeFromSlot(EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:DefineGearStatTypeFromSlot", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<GearStatType>, 0x1)
        }
        static bool CanUnequipSlotID(FString& ActorId, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:CanUnequipSlotID", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(ActorId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool CanUnequipActorSlotID(AActor* Actor, EGearSlotIDEnum SlotID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:CanUnequipActorSlotID", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotID, EGearSlotIDEnum, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static int32 CalculateUpgradeAmountForGearItem(FGearItemID itemToUpgrade, int32 Upgrade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:CalculateUpgradeAmountForGearItem", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, itemToUpgrade.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, itemToUpgrade.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, itemToUpgrade.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, itemToUpgrade.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(Upgrade, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        void AddGearUpgradeItems(FName Rarity, TEnumAsByte<GearStatType> StatType, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:AddGearUpgradeItems", 16)
            UE_COPY_PROPERTY_CUSTOM(Rarity, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StatType, TEnumAsByte<GearStatType>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        static bool AddGearTrait(FName& GearID, FName& Variation, FName& TraitID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:AddGearTrait", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(TraitID, FName, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void AddGearAbilityItems(FName GearAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:AddGearAbilityItems", 8)
            UE_COPY_PROPERTY_CUSTOM(GearAbility, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool AddCraftGearTrait(FGearTraitRecipeData& Trait, FGearItemID GearItemID, FString& ErrorString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GearManager:AddCraftGearTrait", 113)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__GearManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x48, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x48, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x48, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x48, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Trait, FGearTraitRecipeData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorString, FString, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
    };


}
