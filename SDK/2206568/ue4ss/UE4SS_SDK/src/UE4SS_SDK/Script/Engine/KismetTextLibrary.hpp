#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/PolyglotTextData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/ERoundingMode.hpp>
#include <UE4SS_SDK/Script/Engine/FormatArgumentData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetTextLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FText TextTrimTrailing(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextTrimTrailing", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText TextTrimPrecedingAndTrailing(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextTrimPrecedingAndTrailing", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText TextTrimPreceding(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextTrimPreceding", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText TextToUpper(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextToUpper", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText TextToLower(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextToLower", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static bool TextIsTransient(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextIsTransient", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool TextIsFromStringTable(FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextIsFromStringTable", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool TextIsEmpty(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextIsEmpty", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool TextIsCultureInvariant(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextIsCultureInvariant", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static FText TextFromStringTable(FName TableId, FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:TextFromStringTable", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(TableId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static bool StringTableIdAndKeyFromText(FText Text, FName& OutTableId, FString& OutKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:StringTableIdAndKeyFromText", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTableId, FName, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutKey, FString, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static FText PolyglotDataToText(FPolyglotTextData& PolyglotData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:PolyglotDataToText", 208)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolyglotData, FPolyglotTextData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0xB8)
        }
        static bool NotEqual_TextText(FText& A, FText& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:NotEqual_TextText", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FText, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FText, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool NotEqual_IgnoreCase_TextText(FText& A, FText& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:NotEqual_IgnoreCase_TextText", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FText, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FText, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static void IsPolyglotDataValid(FPolyglotTextData& PolyglotData, bool& IsValid, FText& ErrorMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:IsPolyglotDataValid", 216)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PolyglotData, FPolyglotTextData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0xB8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorMessage, FText, 0xC0)
        }
        static FText GetEmptyText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:GetEmptyText", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        static FText Format(FText InPattern, TArray<FFormatArgumentData> InArgs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Format", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(InPattern, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InArgs, TArray<FFormatArgumentData>, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x28)
        }
        static bool FindTextInLocalizationTable(FString& Namespace, FString& Key, FText& OutText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:FindTextInLocalizationTable", 57)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Namespace, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutText, FText, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool EqualEqual_TextText(FText& A, FText& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:EqualEqual_TextText", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FText, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FText, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool EqualEqual_IgnoreCase_TextText(FText& A, FText& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:EqualEqual_IgnoreCase_TextText", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FText, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FText, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static FText Conv_VectorToText(FVector InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_VectorToText", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_VECTOR(InVec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FText Conv_Vector2dToText(FVector2D InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_Vector2dToText", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVec.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVec.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText Conv_TransformToText(FTransform& InTrans)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_TransformToText", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTrans, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x30)
        }
        static FString Conv_TextToString(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_TextToString", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FText Conv_StringToText(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_StringToText", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FText Conv_RotatorToText(FRotator InRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_RotatorToText", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FText Conv_ObjectToText(UObject* InObj)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_ObjectToText", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(InObj, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText Conv_NameToText(FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_NameToText", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText Conv_IntToText(int32 Value, bool bAlwaysSign, bool bUseGrouping, int32 MinimumIntegralDigits, int32 MaximumIntegralDigits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_IntToText", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysSign, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseGrouping, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(MinimumIntegralDigits, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaximumIntegralDigits, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FText Conv_Int64ToText(int64 Value, bool bAlwaysSign, bool bUseGrouping, int32 MinimumIntegralDigits, int32 MaximumIntegralDigits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_Int64ToText", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysSign, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bUseGrouping, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(MinimumIntegralDigits, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaximumIntegralDigits, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText Conv_FloatToText(float Value, TEnumAsByte<ERoundingMode> RoundingMode, bool bAlwaysSign, bool bUseGrouping, int32 MinimumIntegralDigits, int32 MaximumIntegralDigits, int32 MinimumFractionalDigits, int32 MaximumFractionalDigits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_FloatToText", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RoundingMode, TEnumAsByte<ERoundingMode>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysSign, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bUseGrouping, bool, 0x6)
            UE_COPY_PROPERTY_CUSTOM(MinimumIntegralDigits, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaximumIntegralDigits, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MinimumFractionalDigits, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaximumFractionalDigits, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText Conv_ColorToText(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_ColorToText", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static FText Conv_ByteToText(uint8 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_ByteToText", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, uint8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText Conv_BoolToText(bool InBool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:Conv_BoolToText", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBool, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText AsTimeZoneTime_DateTime(FDateTime& InDateTime, FString& InTimeZone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsTimeZoneTime_DateTime", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(InTimeZone, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDateTime, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText AsTimeZoneDateTime_DateTime(FDateTime& InDateTime, FString& InTimeZone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsTimeZoneDateTime_DateTime", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(InTimeZone, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDateTime, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText AsTimeZoneDate_DateTime(FDateTime& InDateTime, FString& InTimeZone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsTimeZoneDate_DateTime", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(InTimeZone, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDateTime, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText AsTimespan_Timespan(FTimespan& InTimespan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsTimespan_Timespan", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTimespan, FTimespan, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText AsTime_DateTime(FDateTime& In)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsTime_DateTime", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(In, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText AsPercent_Float(float Value, TEnumAsByte<ERoundingMode> RoundingMode, bool bAlwaysSign, bool bUseGrouping, int32 MinimumIntegralDigits, int32 MaximumIntegralDigits, int32 MinimumFractionalDigits, int32 MaximumFractionalDigits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsPercent_Float", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RoundingMode, TEnumAsByte<ERoundingMode>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysSign, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bUseGrouping, bool, 0x6)
            UE_COPY_PROPERTY_CUSTOM(MinimumIntegralDigits, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaximumIntegralDigits, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MinimumFractionalDigits, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaximumFractionalDigits, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText AsDateTime_DateTime(FDateTime& In)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsDateTime_DateTime", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(In, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText AsDate_DateTime(FDateTime& InDateTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsDate_DateTime", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDateTime, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FText AsCurrencyBase(int32 BaseValue, FString& CurrencyCode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsCurrencyBase", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(BaseValue, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrencyCode, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FText AsCurrency_Integer(int32 Value, TEnumAsByte<ERoundingMode> RoundingMode, bool bAlwaysSign, bool bUseGrouping, int32 MinimumIntegralDigits, int32 MaximumIntegralDigits, int32 MinimumFractionalDigits, int32 MaximumFractionalDigits, FString& CurrencyCode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsCurrency_Integer", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RoundingMode, TEnumAsByte<ERoundingMode>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysSign, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bUseGrouping, bool, 0x6)
            UE_COPY_PROPERTY_CUSTOM(MinimumIntegralDigits, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaximumIntegralDigits, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MinimumFractionalDigits, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaximumFractionalDigits, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(CurrencyCode, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x28)
        }
        static FText AsCurrency_Float(float Value, TEnumAsByte<ERoundingMode> RoundingMode, bool bAlwaysSign, bool bUseGrouping, int32 MinimumIntegralDigits, int32 MaximumIntegralDigits, int32 MinimumFractionalDigits, int32 MaximumFractionalDigits, FString& CurrencyCode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetTextLibrary:AsCurrency_Float", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetTextLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RoundingMode, TEnumAsByte<ERoundingMode>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysSign, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bUseGrouping, bool, 0x6)
            UE_COPY_PROPERTY_CUSTOM(MinimumIntegralDigits, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaximumIntegralDigits, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MinimumFractionalDigits, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaximumFractionalDigits, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(CurrencyCode, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x28)
        }
    };


}
