#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/SlateCore/EColorVisionDeficiency.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UUIColorTable : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static FLinearColor GetColorByTag(FName pColorTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIColorTable:GetColorByTag", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIColorTable")
            UE_COPY_PROPERTY_CUSTOM(pColorTag, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x8)
        }
        static FLinearColor GetColorByRowHandleBP(FDataTableRowHandle pRowHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIColorTable:GetColorByRowHandleBP", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIColorTable")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UDataTable*, pRowHandle.DataTable, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, pRowHandle.RowName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        static FLinearColor GetColorByRowHandle(FDataTableRowHandle& pRowHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIColorTable:GetColorByRowHandle", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIColorTable")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(pRowHandle, FDataTableRowHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        static FLinearColor CreateColorBlindColor(EColorVisionDeficiency pColorType, FLinearColor pColor, int32 bCorrectDeficiency, int32 bSimulateCorrectionWithDeficiency, int32 Severity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIColorTable:CreateColorBlindColor", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIColorTable")
            UE_COPY_PROPERTY_CUSTOM(pColorType, EColorVisionDeficiency, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pColor.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pColor.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pColor.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pColor.A, 0x4, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bCorrectDeficiency, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bSimulateCorrectionWithDeficiency, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Severity, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x20)
        }
    };


}
