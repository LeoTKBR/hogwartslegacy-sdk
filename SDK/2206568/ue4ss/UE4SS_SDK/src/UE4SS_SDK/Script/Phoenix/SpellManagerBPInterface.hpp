#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellUpgradeState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellManagerBPInterface : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 NumLoadouts{}; // 0x28
        int32 SpellsPerLoadout{}; // 0x2C

        // Functions.
        static void SetTargetingSpell(int32 SpellLoadoutIndex, int32 SpellIndex, FName SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:SetTargetingSpell", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(SpellLoadoutIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpellFinisher(FName SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:SetSpellFinisher", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpell(int32 LoadoutIndex, int32 SpellIndex, FName SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:SetSpell", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(LoadoutIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetOverrideSpellLevel(int32 SpellLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:SetOverrideSpellLevel", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(SpellLevel, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetFinisherSpell(FName SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:SetFinisherSpell", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDarkArtsArenaState(bool IsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:SetDarkArtsArenaState", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCurrentSpellLoadoutIndex(int32 LayoutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:SetCurrentSpellLoadoutIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(LayoutIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsUnlocked(FName SpellLockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:IsUnlocked", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(SpellLockName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void GetTargetingSpells(TArray<FName>& SpellNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetTargetingSpells", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FName>, 0x0)
        }
        static TMap<FName, FSpellUpgradeState> GetSpellUpgradeMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpellUpgradeMap", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, FSpellUpgradeState), 0x0)
        }
        static TArray<FName> GetSpellsInCategory(ESpellCategory Category, bool IncludeLocked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpellsInCategory", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(Category, ESpellCategory, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IncludeLocked, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static bool GetSpellsFinisher(TArray<FName>& SpellNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpellsFinisher", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FName>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool GetSpellsByGroup(int32 LoadoutIndex, TArray<FName>& SpellNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpellsByGroup", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(LoadoutIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FName>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static TArray<FString> GetSpellGroupNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpellGroupNames", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static FName GetSpellFinisher()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpellFinisher", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static FName GetSpellCategory(FString& SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpellCategory", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(SpellName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static void GetSpell(int32 SpellLoadOut, int32 SpellIndex, FName& SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetSpell", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(SpellLoadOut, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellIndex, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellName, FName, 0x8)
        }
        static void GetFinishingSpells(TArray<FName>& SpellNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetFinishingSpells", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FName>, 0x0)
        }
        static int32 GetCurrentSpellLoadoutIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetCurrentSpellLoadoutIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static bool GetCurrentSpellLoadout(TArray<FName>& SpellNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetCurrentSpellLoadout", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FName>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static int32 GetCurrentSpellIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetCurrentSpellIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetAvailableSpellCount(bool IncludeLocked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManagerBPInterface:GetAvailableSpellCount", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellManagerBPInterface")
            UE_COPY_PROPERTY_CUSTOM(IncludeLocked, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
    };


}
