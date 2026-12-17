#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/StatList.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStatsManager;

    // Super Size: 0x28
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UStatsManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate StatChangedEvent{}; // 0x28
        uint8 padding_1[0xF8]{}; // 0x38

        // Functions.
        static void UpdateStat(FName Key, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:UpdateStat", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool StatExists(FName Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:StatExists", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void StatChangedEvent__DelegateSignature(FName Key, int32 Value, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:StatChangedEvent__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        static void SetStatBit(FName Key, int32 bit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:SetStatBit", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bit, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStat(FName Key, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:SetStat", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 ReadStat(FName Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:ReadStat", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 ReadSetBitCount(FName Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:ReadSetBitCount", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static bool ReadBitSet(FName Key, int32 bit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:ReadBitSet", 13)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bit, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        static FName GetStatName(FStatList StatList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:GetStatName", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, StatList.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static UStatsManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStatsManager*, 0x0)
        }
        void GameStatSet(FString& StatKey, int32 StatValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:GameStatSet", 20)
            UE_COPY_PROPERTY_CUSTOM(StatKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StatValue, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void GameStatGet(FString& StatKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:GameStatGet", 16)
            UE_COPY_PROPERTY_CUSTOM(StatKey, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool DeleteStat(FName Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:DeleteStat", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void ClearStatBit(FName Key, int32 bit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:ClearStatBit", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bit, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool AddNewStat(FName StatID, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StatsManager:AddNewStat", 13)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StatsManager")
            UE_COPY_PROPERTY_CUSTOM(StatID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
    };


}
