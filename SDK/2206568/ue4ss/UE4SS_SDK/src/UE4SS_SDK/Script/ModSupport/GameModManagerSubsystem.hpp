#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/ModSupport/EApplyModsResult.hpp>
#include <UE4SS_SDK/Script/ModSupport/UIModConfig.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameModManagerSubsystem : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FString ActiveModPath{}; // 0x30
        uint8 padding_2[0x128]{}; // 0x40

        // Functions.
        static void UpdateInstalledModCache(FScriptDelegate CompletionCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:UpdateInstalledModCache", 16)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(CompletionCallback, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool UnstageMod(int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:UnstageMod", 9)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool UnstageAllMods()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:UnstageAllMods", 1)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool StageMod(int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:StageMod", 9)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void SetRequestedNewModdedCharacter(bool bRequestNewCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:SetRequestedNewModdedCharacter", 1)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(bRequestNewCharacter, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRequestedNewCharacter(bool bRequestNewCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:SetRequestedNewCharacter", 1)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(bRequestNewCharacter, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRequestedLoadSaveSlot(FString& SlotToLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:SetRequestedLoadSaveSlot", 16)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(SlotToLoad, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRequestedLoadCharacterId(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:SetRequestedLoadCharacterId", 4)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetModLoadOrders(TMap<int64, int32> ModOrders)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:SetModLoadOrders", 80)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(ModOrders, TMap<int64, int32>, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnUnstageComplete(bool bSuccess, int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:OnUnstageComplete", 16)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnStageComplete(bool bSuccess, int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:OnStageComplete", 16)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool IsModStaged(int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:IsModStaged", 9)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsGameModSupportAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:IsGameModSupportAvailable", 1)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool InstalledModIsValid(FString& InstalledModRootDirectory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:InstalledModIsValid", 17)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(InstalledModRootDirectory, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool GetRequestedNewModdedCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:GetRequestedNewModdedCharacter", 1)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetRequestedNewCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:GetRequestedNewCharacter", 1)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FString GetRequestedLoadSaveSlot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:GetRequestedLoadSaveSlot", 16)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static int32 GetRequestedLoadCharacterId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:GetRequestedLoadCharacterId", 4)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void GetModLoadOrders(TMap<int64, int32>& ModOrders)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:GetModLoadOrders", 80)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModOrders, UE_WITH_OUTER(TMap, int64, int32), 0x0)
        }
        static bool GetInstalledModIds(TArray<int64>& modIds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:GetInstalledModIds", 17)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DoesModConfigRequireRestart(TArray<int64> SaveGameModIds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:DoesModConfigRequireRestart", 17)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_COPY_PROPERTY_CUSTOM(SaveGameModIds, TArray<int64>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static EApplyModsResult ApplyModConfig(TArray<FUIModConfig>& ModConfigs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:ApplyModConfig", 17)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModConfigs, TArray<FUIModConfig>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EApplyModsResult, 0x10)
        }
        static bool AnyModsUsedBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModSupport.GameModManagerSubsystem:AnyModsUsedBP", 1)
            UE_SET_STATIC_SELF("/Script/ModSupport.Default__GameModManagerSubsystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
