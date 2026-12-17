#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluateCurveTableResult.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveTable;
    class UDataTable;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UDataTableFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetDataTableRowNames(UDataTable* Table, TArray<FName>& OutRowNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DataTableFunctionLibrary:GetDataTableRowNames", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__DataTableFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Table, UDataTable*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRowNames, TArray<FName>, 0x8)
        }
        static bool GetDataTableRowFromName(UDataTable* Table, FName RowName, FTableRowBase& OutRow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DataTableFunctionLibrary:GetDataTableRowFromName", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__DataTableFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Table, UDataTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RowName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRow, FTableRowBase, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static TArray<FString> GetDataTableColumnAsString(UDataTable* DataTable, FName PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DataTableFunctionLibrary:GetDataTableColumnAsString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__DataTableFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(DataTable, UDataTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static void EvaluateCurveTableRow(UCurveTable* CurveTable, FName RowName, float InXY, TEnumAsByte<EEvaluateCurveTableResult::Type>& OutResult, float& OutXY, FString& ContextString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DataTableFunctionLibrary:EvaluateCurveTableRow", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__DataTableFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(CurveTable, UCurveTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RowName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InXY, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ContextString, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutResult, TEnumAsByte<EEvaluateCurveTableResult::Type>, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutXY, float, 0x18)
        }
        static bool DoesDataTableRowExist(UDataTable* Table, FName RowName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DataTableFunctionLibrary:DoesDataTableRowExist", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__DataTableFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Table, UDataTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RowName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
