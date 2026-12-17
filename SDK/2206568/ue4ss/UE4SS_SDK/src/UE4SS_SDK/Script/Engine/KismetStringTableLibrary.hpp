#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetStringTableLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool IsRegisteredTableId(FName TableId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:IsRegisteredTableId", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsRegisteredTableEntry(FName TableId, FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:IsRegisteredTableEntry", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static FString GetTableNamespace(FName TableId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:GetTableNamespace", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString GetTableEntrySourceString(FName TableId, FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:GetTableEntrySourceString", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString GetTableEntryMetaData(FName TableId, FString& Key, FName MetaDataId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:GetTableEntryMetaData", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MetaDataId, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static TArray<FName> GetRegisteredStringTables()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:GetRegisteredStringTables", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetMetaDataIdsFromStringTableEntry(FName TableId, FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:GetMetaDataIdsFromStringTableEntry", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x18)
        }
        static TArray<FString> GetKeysFromStringTable(FName TableId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringTableLibrary:GetKeysFromStringTable", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringTableLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
    };


}
