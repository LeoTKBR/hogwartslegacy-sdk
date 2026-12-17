#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ESearchCase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ESearchDir.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetStringLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FString TrimTrailing(FString& SourceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:TrimTrailing", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString Trim(FString& SourceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Trim", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString ToUpper(FString& SourceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:ToUpper", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString ToLower(FString& SourceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:ToLower", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString TimeSecondsToString(float InSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:TimeSecondsToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(InSeconds, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static bool STARTSWITH(FString& SourceString, FString& InPrefix, TEnumAsByte<ESearchCase::Type> SearchCase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:STARTSWITH", 34)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPrefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SearchCase, TEnumAsByte<ESearchCase::Type>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        static bool Split(FString& SourceString, FString& InStr, FString& LeftS, FString& RightS, TEnumAsByte<ESearchCase::Type> SearchCase, TEnumAsByte<ESearchDir::Type> SearchDir)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Split", 67)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStr, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SearchCase, TEnumAsByte<ESearchCase::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(SearchDir, TEnumAsByte<ESearchDir::Type>, 0x41)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LeftS, FString, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(RightS, FString, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x42)
        }
        static FString RightPad(FString& SourceString, int32 ChCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:RightPad", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChCount, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString RightChop(FString& SourceString, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:RightChop", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString Right(FString& SourceString, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Right", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString Reverse(FString& SourceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Reverse", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static int32 ReplaceInline(FString& SourceString, FString& SearchText, FString& ReplacementText, TEnumAsByte<ESearchCase::Type> SearchCase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:ReplaceInline", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SearchText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ReplacementText, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SearchCase, TEnumAsByte<ESearchCase::Type>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x34)
        }
        static FString Replace(FString& SourceString, FString& From, FString& To, TEnumAsByte<ESearchCase::Type> SearchCase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Replace", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(From, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(To, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SearchCase, TEnumAsByte<ESearchCase::Type>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x38)
        }
        static TArray<FString> ParseIntoArray(FString& SourceString, FString& Delimiter, bool CullEmptyStrings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:ParseIntoArray", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delimiter, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CullEmptyStrings, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x28)
        }
        static bool NotEqual_StrStr(FString& A, FString& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:NotEqual_StrStr", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool NotEqual_StriStri(FString& A, FString& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:NotEqual_StriStri", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FString Mid(FString& SourceString, int32 Start, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Mid", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Start, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static bool MatchesWildcard(FString& SourceString, FString& Wildcard, TEnumAsByte<ESearchCase::Type> SearchCase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:MatchesWildcard", 34)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Wildcard, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SearchCase, TEnumAsByte<ESearchCase::Type>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        static int32 Len(FString& S)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Len", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(S, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static FString LeftPad(FString& SourceString, int32 ChCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:LeftPad", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChCount, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString LeftChop(FString& SourceString, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:LeftChop", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString Left(FString& SourceString, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Left", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString JoinStringArray(TArray<FString>& SourceArray, FString& Separator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:JoinStringArray", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(Separator, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SourceArray, TArray<FString>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static bool IsNumeric(FString& SourceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:IsNumeric", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsEmpty(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:IsEmpty", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FString GetSubstring(FString& SourceString, int32 StartIndex, int32 Length)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:GetSubstring", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Length, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static int32 GetCharacterAsNumber(FString& SourceString, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:GetCharacterAsNumber", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static TArray<FString> GetCharacterArrayFromString(FString& SourceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:GetCharacterArrayFromString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static int32 FindSubstring(FString& SearchIn, FString& Substring, bool bUseCase, bool bSearchFromEnd, int32 StartPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:FindSubstring", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SearchIn, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Substring, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUseCase, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bSearchFromEnd, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(StartPosition, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x28)
        }
        static bool EqualEqual_StrStr(FString& A, FString& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:EqualEqual_StrStr", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool EqualEqual_StriStri(FString& A, FString& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:EqualEqual_StriStri", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool ENDSWITH(FString& SourceString, FString& InSuffix, TEnumAsByte<ESearchCase::Type> SearchCase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:ENDSWITH", 34)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSuffix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SearchCase, TEnumAsByte<ESearchCase::Type>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        static int32 CullArray(FString& SourceString, TArray<FString>& inArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:CullArray", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(inArray, TArray<FString>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static FString Conv_VectorToString(FVector InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_VectorToString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_VECTOR(InVec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString Conv_Vector2dToString(FVector2D InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_Vector2dToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVec.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVec.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_TransformToString(FTransform& InTrans)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_TransformToString", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTrans, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x30)
        }
        static void Conv_StringToVector2D(FString& inString, FVector2D& OutConvertedVector2D, bool& OutIsValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_StringToVector2D", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConvertedVector2D, FVector2D, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIsValid, bool, 0x18)
        }
        static void Conv_StringToVector(FString& inString, FVector& OutConvertedVector, bool& OutIsValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_StringToVector", 29)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConvertedVector, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIsValid, bool, 0x1C)
        }
        static void Conv_StringToRotator(FString& inString, FRotator& OutConvertedRotator, bool& OutIsValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_StringToRotator", 29)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConvertedRotator, FRotator, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIsValid, bool, 0x1C)
        }
        static FName Conv_StringToName(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_StringToName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static int32 Conv_StringToInt(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_StringToInt", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static float Conv_StringToFloat(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_StringToFloat", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static void Conv_StringToColor(FString& inString, FLinearColor& OutConvertedColor, bool& OutIsValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_StringToColor", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConvertedColor, FLinearColor, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIsValid, bool, 0x20)
        }
        static FString Conv_RotatorToString(FRotator InRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_RotatorToString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString Conv_ObjectToString(UObject* InObj)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_ObjectToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(InObj, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_NameToString(FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_NameToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_MatrixToString(FMatrix& InMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_MatrixToString", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMatrix, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x40)
        }
        static FString Conv_IntVectorToString(FIntVector InIntVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_IntVectorToString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntVec.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntVec.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntVec.Z, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString Conv_IntToString(int32 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_IntToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_IntPointToString(FIntPoint InIntPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_IntPointToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntPoint.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntPoint.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_FloatToString(float InFloat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_FloatToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(InFloat, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_ColorToString(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_ColorToString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString Conv_ByteToString(uint8 InByte)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_ByteToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(InByte, uint8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_BoolToString(bool InBool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Conv_BoolToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBool, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static bool CONTAINS(FString& SearchIn, FString& Substring, bool bUseCase, bool bSearchFromEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:CONTAINS", 35)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(SearchIn, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Substring, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUseCase, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bSearchFromEnd, bool, 0x21)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x22)
        }
        static FString Concat_StrStr(FString& A, FString& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:Concat_StrStr", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString BuildString_Vector2d(FString& AppendTo, FString& Prefix, FVector2D InVector2D, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Vector2d", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVector2D.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVector2D.Y, 0x20, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x38)
        }
        static FString BuildString_Vector(FString& AppendTo, FString& Prefix, FVector InVector, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Vector", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_VECTOR(InVector, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x40)
        }
        static FString BuildString_Rotator(FString& AppendTo, FString& Prefix, FRotator InRot, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Rotator", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x20, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x40)
        }
        static FString BuildString_Object(FString& AppendTo, FString& Prefix, UObject* InObj, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Object", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InObj, UObject*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x38)
        }
        static FString BuildString_Name(FString& AppendTo, FString& Prefix, FName InName, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Name", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x38)
        }
        static FString BuildString_IntVector(FString& AppendTo, FString& Prefix, FIntVector InIntVector, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_IntVector", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntVector.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntVector.Y, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntVector.Z, 0x20, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x40)
        }
        static FString BuildString_Int(FString& AppendTo, FString& Prefix, int32 inInt, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Int", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x38)
        }
        static FString BuildString_Float(FString& AppendTo, FString& Prefix, float InFloat, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Float", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InFloat, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x38)
        }
        static FString BuildString_Color(FString& AppendTo, FString& Prefix, FLinearColor InColor, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Color", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x20, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x20, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x40)
        }
        static FString BuildString_Bool(FString& AppendTo, FString& Prefix, bool InBool, FString& Suffix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetStringLibrary:BuildString_Bool", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetStringLibrary")
            UE_COPY_PROPERTY_CUSTOM(AppendTo, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InBool, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Suffix, FString, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x38)
        }
    };


}
