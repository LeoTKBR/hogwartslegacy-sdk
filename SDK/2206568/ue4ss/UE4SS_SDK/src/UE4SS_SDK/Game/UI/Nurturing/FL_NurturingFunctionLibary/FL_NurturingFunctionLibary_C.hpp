#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationUnlockSource.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCreatureDefinition;
    class UCreatureState;
    class UObject;
    class UPhoenixTextBlock;
    class UWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFL_NurturingFunctionLibary_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetAllAvailableTraitsForLoom(FGearItem GearItem, FName GearRarity, UObject* __WorldContext, int32& TotalAvailableTraits)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetAllAvailableTraitsForLoom", 108)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGearItemID, GearItem.GearItemID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItem.SlotID, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.GearLevel, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.OffenseStat, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.DefenseStat, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.CooldownStat, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItem.bHoodUp, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, GearItem.GeneralAbilityNames, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGuid>, GearItem.AbilityInstanceIDs, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.IsIdentified, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.StatUpgrades, 0x0, 0x54)
            UE_COPY_PROPERTY_CUSTOM(GearRarity, FName, 0x58)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x60)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalAvailableTraits, int32, 0x68)
        }
        static void MoveCursorToCenterOfWidget(UWidget* Widget, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:MoveCursorToCenterOfWidget", 16)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetTotalAvailableTriats(FGearItem GearItem, UObject* __WorldContext, int32& TotalAvailableTraits)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetTotalAvailableTriats", 100)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGearItemID, GearItem.GearItemID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItem.SlotID, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.GearLevel, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.OffenseStat, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.DefenseStat, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.CooldownStat, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItem.bHoodUp, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, GearItem.GeneralAbilityNames, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGuid>, GearItem.AbilityInstanceIDs, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.IsIdentified, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GearItem.StatUpgrades, 0x0, 0x54)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalAvailableTraits, int32, 0x60)
        }
        static void ToggleHideHUDForNurturingScreen(bool Hide, UObject* Provider, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:ToggleHideHUDForNurturingScreen", 24)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(Hide, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetCreaturePregnancyDurations(UCreatureState* CreatureState, UObject* __WorldContext, FTimespan& TotalDuration, FTimespan& DurationRemaining)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:Get Creature Pregnancy Durations", 32)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalDuration, FTimespan, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(DurationRemaining, FTimespan, 0x18)
        }
        static void GetIsUsingPlayerCamera(UObject* __WorldContext, bool& UsingPlayerCamera)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetIsUsingPlayerCamera", 9)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UsingPlayerCamera, bool, 0x8)
        }
        static void GetCanViewCreatureDetails(UCreatureState* CreatureState, UObject* __WorldContext, bool& CanMoveCreature, FString& ErrorMsgKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:Get Can View Creature Details", 40)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanMoveCreature, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorMsgKey, FString, 0x18)
        }
        static void GetCanSummonCreature(UCreatureState* CreatureState, UObject* __WorldContext, bool& CanMoveCreature, FString& ErrorMsgKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:Get Can Summon Creature", 40)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanMoveCreature, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorMsgKey, FString, 0x18)
        }
        static void GetTimeRemainingText(FTimespan TimeRemaining, UObject* __WorldContext, FText& TimeRemainingText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetTimeRemainingText", 40)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeRemainingText, FText, 0x10)
        }
        static void GetCreatureDisplayNameFromUIDName(FName CreatureUID, UObject* __WorldContext, FString& OutName, bool& OutIsLocalizationKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetCreatureDisplayNameFromUIDName", 33)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureUID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutName, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIsLocalizationKey, bool, 0x20)
        }
        static void GetCanMoveCreatureOutOfNurtureSpace(UCreatureState* CreatureState, UObject* __WorldContext, bool& CanMoveCreature, FString& ErrorMsgKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetCanMoveCreatureOutOfNurtureSpace", 40)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanMoveCreature, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorMsgKey, FString, 0x18)
        }
        static void GetUnlockTextFromUnlockSource(FTransfigurationUnlockSource UnlockSource, UObject* __WorldContext, FText& UnlockText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetUnlockTextFromUnlockSource", 112)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ETransfigurationUnlockType, UnlockSource.Type, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, UnlockSource.VendorID, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, UnlockSource.VendorLocationID, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, UnlockSource.MissionTitleTextKey, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, UnlockSource.ChallengeTitleText, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDisciplineType, UnlockSource.Discipline, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, UnlockSource.CurriculumYear, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, UnlockSource.productId, 0x0, 0x48)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UnlockText, FText, 0x58)
        }
        static void GetUnbornCreatureIconTextureName(UCreatureDefinition* CreatureDefinition, UObject* __WorldContext, FString& IconTextureName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetUnbornCreatureIconTextureName", 32)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureDefinition, UCreatureDefinition*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconTextureName, FString, 0x10)
        }
        static void SetTextToCreatureName(UCreatureState* CreatureState, UPhoenixTextBlock* PhoenixTextBlock, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:SetTextToCreatureName", 24)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PhoenixTextBlock, UPhoenixTextBlock*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetCreatureIconTextureName(UCreatureState* CreatureState, UObject* __WorldContext, FString& IconTextureName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetCreatureIconTextureName", 32)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconTextureName, FString, 0x10)
        }
        static void GetCreatureInventoryInfoString(FName InVariation, UObject* __WorldContext, FString& OutInfoString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetCreatureInventoryInfoString", 32)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(InVariation, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInfoString, FString, 0x10)
        }
        static void GetCreatureInventoryButtonLegend(UObject* __WorldContext, FText& ButtonLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetCreatureInventoryButtonLegend", 32)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonLegend, FText, 0x8)
        }
        static void GetCreatureSpecies(FName InCreatureUID, UObject* __WorldContext, FString& CreatureSpecies)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_NurturingFunctionLibary.FL_NurturingFunctionLibary_C:GetCreatureSpecies", 32)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_NurturingFunctionLibary.Default__FL_NurturingFunctionLibary_C")
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureSpecies, FString, 0x10)
        }
    };


}
