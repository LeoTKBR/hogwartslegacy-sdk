#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteIndex.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLitePrimaryKey.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryFinalizedQuery.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryLogicExpectedNode.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryTermExpectedNode.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteTableField.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USQLiteBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FSQLiteTableField SQLiteTEXT(FString& FieldName, bool PK, bool Unique)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:SQLiteTEXT", 88)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(FieldName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PK, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Unique, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteTableField, 0x18)
        }
        static FSQLiteTableField SQLiteREAL(FString& FieldName, bool PK, bool Unique)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:SQLiteREAL", 88)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(FieldName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PK, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Unique, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteTableField, 0x18)
        }
        static FSQLitePrimaryKey SQLitePrimaryKey(TArray<FSQLiteTableField> Fields)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:SQLitePrimaryKey", 32)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Fields, TArray<FSQLiteTableField>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLitePrimaryKey, 0x10)
        }
        static FSQLiteTableField SQLiteNUMERIC(FString& FieldName, bool PK, bool Unique)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:SQLiteNUMERIC", 88)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(FieldName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PK, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Unique, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteTableField, 0x18)
        }
        static FSQLiteTableField SQLiteINTEGER(FString& FieldName, bool PK, bool AI, bool Unique)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:SQLiteINTEGER", 88)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(FieldName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PK, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AI, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(Unique, bool, 0x12)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteTableField, 0x18)
        }
        static FSQLiteIndex SQLiteIndexFunction(TArray<FSQLiteTableField> Fields, FString& idxName, bool Unique)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:SQLiteIndexFunction", 72)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Fields, TArray<FSQLiteTableField>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(idxName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Unique, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteIndex, 0x28)
        }
        static FSQLiteQueryLogicExpectedNode QueryTerm(FSQLiteQueryTermExpectedNode& LogicOperation, FString& Field, FString& Operator, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:QueryTerm", 80)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Field, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Operator, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LogicOperation, FSQLiteQueryTermExpectedNode, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryLogicExpectedNode, 0x40)
        }
        static FSQLiteQueryTermExpectedNode QueryStart(FSQLiteQueryTermExpectedNode LogicOperationOrNone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:QueryStart", 32)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, LogicOperationOrNone.Query, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryTermExpectedNode, 0x10)
        }
        static FSQLiteQueryTermExpectedNode QueryLogicOr(FSQLiteQueryLogicExpectedNode& LHS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:QueryLogicOr", 32)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LHS, FSQLiteQueryLogicExpectedNode, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryTermExpectedNode, 0x10)
        }
        static FSQLiteQueryTermExpectedNode QueryLogicAnd(FSQLiteQueryLogicExpectedNode& LHS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:QueryLogicAnd", 32)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LHS, FSQLiteQueryLogicExpectedNode, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryTermExpectedNode, 0x10)
        }
        static FSQLiteQueryFinalizedQuery QueryFinal(FSQLiteQueryLogicExpectedNode& QueryEndNode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:QueryFinal", 32)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryEndNode, FSQLiteQueryLogicExpectedNode, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryFinalizedQuery, 0x10)
        }
        static FSQLiteQueryLogicExpectedNode QueryEnd(FSQLiteQueryLogicExpectedNode& LastQueryTerm)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:QueryEnd", 32)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LastQueryTerm, FSQLiteQueryLogicExpectedNode, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSQLiteQueryLogicExpectedNode, 0x10)
        }
        static int32 CastToInt(FString& SQLiteResultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:CastToInt", 20)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(SQLiteResultValue, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static float CastToFloat(FString& SQLiteResultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:CastToFloat", 20)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(SQLiteResultValue, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static bool CastToBoolean(FString& SQLiteResultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CISQLite3.SQLiteBlueprintFunctionLibrary:CastToBoolean", 17)
            UE_SET_STATIC_SELF("/Script/CISQLite3.Default__SQLiteBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(SQLiteResultValue, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
