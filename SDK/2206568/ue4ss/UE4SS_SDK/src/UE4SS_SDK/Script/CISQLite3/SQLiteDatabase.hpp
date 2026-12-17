#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteDatabaseReference.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteIndex.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLitePrimaryKey.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryFinalizedQuery.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryResult.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteTable.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteTableField.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteTableRowSimulator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USQLiteDatabase : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static bool Vacuum(FString& DatabaseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:Vacuum", 17)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool TruncateTable(FString& DatabaseName, FString& TableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:TruncateTable", 33)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TableName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool RegisterDatabase(FString& Name, FString& Filename, bool RelativeToGameContentDirectory, bool InMemoryDatabase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:RegisterDatabase", 35)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RelativeToGameContentDirectory, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InMemoryDatabase, bool, 0x21)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x22)
        }
        static bool IsTableExists(FString& DatabaseName, FString& TableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:IsTableExists", 33)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TableName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool IsDatabaseRegistered(FString& DatabaseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:IsDatabaseRegistered", 17)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void InsertRowsIntoTable(FString& DatabaseName, FString& TableName, TArray<FSQLiteTableRowSimulator>& rowsOfFields)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:InsertRowsIntoTable", 48)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TableName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(rowsOfFields, TArray<FSQLiteTableRowSimulator>, 0x20)
        }
        static bool GetDataIntoObjectBP(FSQLiteDatabaseReference& DataSource, TArray<FString>& Fields, FSQLiteQueryFinalizedQuery& Query, UObject* ObjectToPopulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:GetDataIntoObjectBP", 73)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(ObjectToPopulate, UObject*, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataSource, FSQLiteDatabaseReference, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Fields, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Query, FSQLiteQueryFinalizedQuery, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        static bool GetDataIntoObject(FString& DatabaseName, FString& Query, UObject* ObjectToPopulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:GetDataIntoObject", 41)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Query, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ObjectToPopulate, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static FSQLiteQueryResult GetDataBP(FSQLiteDatabaseReference& DataSource, TArray<FString>& Fields, FSQLiteQueryFinalizedQuery& Query, int32 MaxResults, int32 ResultOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:GetDataBP", 112)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(MaxResults, int32, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ResultOffset, int32, 0x44)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DataSource, FSQLiteDatabaseReference, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Fields, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Query, FSQLiteQueryFinalizedQuery, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryResult, 0x48)
        }
        static FSQLiteQueryResult GetData(FString& DatabaseName, FString& Query)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:GetData", 72)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Query, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryResult, 0x20)
        }
        static bool ExecSql(FString& DatabaseName, FString& Query)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:ExecSql", 33)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Query, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DropTable(FString& DatabaseName, FString& TableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:DropTable", 33)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TableName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DropIndex(FString& DatabaseName, FString& IndexName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:DropIndex", 33)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IndexName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FSQLiteTable CreateTable(FString& DatabaseName, FString& TableName, TArray<FSQLiteTableField>& Fields, FSQLitePrimaryKey& PK)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:CreateTable", 136)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TableName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Fields, TArray<FSQLiteTableField>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(PK, FSQLitePrimaryKey, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteTable, 0x40)
        }
        static bool CreateIndexes(FString& DatabaseName, FString& TableName, TArray<FSQLiteIndex>& Indexes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:CreateIndexes", 49)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TableName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Indexes, TArray<FSQLiteIndex>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool CreateIndex(FString& DatabaseName, FString& TableName, FSQLiteIndex Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteDatabase:CreateIndex", 65)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteDatabase")
            UE_COPY_PROPERTY_CUSTOM(DatabaseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TableName, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Index.ResultStr, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Index.IndexName, 0x20, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
    };


}
