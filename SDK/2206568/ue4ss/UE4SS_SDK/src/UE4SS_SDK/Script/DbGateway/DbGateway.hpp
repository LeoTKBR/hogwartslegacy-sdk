#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryResult.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryResultMap.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UDbGateway : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x120]{}; // 0x28

        // Functions.
        static bool DbWriteMiscSaveDataItem(FString& InOwner, FString& InName, FString& InValue, bool InBackupNow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbWriteMiscSaveDataItem", 50)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InOwner, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InValue, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InBackupNow, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x31)
        }
        static bool DbRemoveMiscSaveDataItem(FString& InOwner, FString& InName, FString& InCallerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbRemoveMiscSaveDataItem", 49)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InOwner, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InCallerName, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool DbRemoveAllMiscSaveDataItems(FString& InOwner, FString& InCallerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbRemoveAllMiscSaveDataItems", 33)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InOwner, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCallerName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DbReloadDynDB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbReloadDynDB", 1)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool DbReadMiscSaveDataItem(FString& InOwner, FString& InName, FString& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbReadMiscSaveDataItem", 49)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InOwner, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FString, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool DbReadMiscSaveDataForOwner(FString& InOwner, FSQLiteQueryResult& OutQueryResults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbReadMiscSaveDataForOwner", 57)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InOwner, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResults, FSQLiteQueryResult, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool DbQuerySingleColumnStrings(FString& InQuery, TArray<FString>& OutQueryResults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbQuerySingleColumnStrings", 33)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InQuery, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResults, TArray<FString>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DbQueryMap(FString& InQuery, FSQLiteQueryResultMap& OutQueryResults, bool inIgnoreDUPs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbQueryMap", 58)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InQuery, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inIgnoreDUPs, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResults, FSQLiteQueryResultMap, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x39)
        }
        static bool DbQuery(FString& InQuery, FSQLiteQueryResult& OutQueryResults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbQuery", 57)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InQuery, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResults, FSQLiteQueryResult, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool DbPutDynDBImage(TArray<uint8>& RawDbImage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbPutDynDBImage", 17)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RawDbImage, TArray<uint8>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DbOperate(FString& InTransaction, bool InBackupNow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbOperate", 18)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InTransaction, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBackupNow, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool DbGetDynDBImage(TArray<uint8>& RawDbImage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbGetDynDBImage", 17)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RawDbImage, TArray<uint8>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DbEditorQueryMap(FString& InQuery, FSQLiteQueryResultMap& OutQueryResults, bool inIgnoreDUPs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbEditorQueryMap", 58)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InQuery, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inIgnoreDUPs, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResults, FSQLiteQueryResultMap, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x39)
        }
        static bool DbEditorQuery(FString& InQuery, FSQLiteQueryResult& OutQueryResults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbEditorQuery", 57)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InQuery, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResults, FSQLiteQueryResult, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool DbEditorOperate(FString& InTransaction, int32& outNumRowsChanged, FString& inTableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbGateway.DbGateway:DbEditorOperate", 41)
            UE_SET_STATIC_SELF("/Script/DbGateway.Default__DbGateway")
            UE_COPY_PROPERTY_CUSTOM(InTransaction, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inTableName, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outNumRowsChanged, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
