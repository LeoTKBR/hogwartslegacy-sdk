#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CurveHelpers/BlueprintCurveKey.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveInterpMode.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UCurveFloat;
    class USplineComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveHelpersBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void ShiftCurve(FRuntimeFloatCurve& RuntimeFloatCurve, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:ShiftCurve", 140)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void SetSplineHasBeenEdited(USplineComponent* Spline, bool bEdited)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:SetSplineHasBeenEdited", 9)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Spline, USplineComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEdited, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetExternalCurve(FRuntimeFloatCurve& RuntimeFloatCurve, UCurveFloat* ExternalCurve, bool bCopyToInternal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:SetExternalCurve", 145)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ExternalCurve, UCurveFloat*, 0x88)
            UE_COPY_PROPERTY_CUSTOM(bCopyToInternal, bool, 0x90)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void SetCurveKeys(FRuntimeFloatCurve& RuntimeFloatCurve, TArray<FBlueprintCurveKey>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:SetCurveKeys", 152)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<FBlueprintCurveKey>, 0x88)
        }
        static void SetCurveDefaultValue(FRuntimeFloatCurve& RuntimeFloatCurve, float DefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:SetCurveDefaultValue", 140)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, float, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void ScaleCurve(FRuntimeFloatCurve& RuntimeFloatCurve, float ScaleOrigin, float ScaleFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:ScaleCurve", 144)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ScaleOrigin, float, 0x88)
            UE_COPY_PROPERTY_CUSTOM(ScaleFactor, float, 0x8C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void RunConstructionScripts(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:RunConstructionScripts", 8)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetCurve(FRuntimeFloatCurve& RuntimeFloatCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:ResetCurve", 136)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void RemoveRedundantCurveKeys(FRuntimeFloatCurve& RuntimeFloatCurve, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:RemoveRedundantCurveKeys", 140)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void MakeLinearCurveKey(float Time, float Value, FBlueprintCurveKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:MakeLinearCurveKey", 36)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlueprintCurveKey, 0x8)
        }
        static void MakeCurveKeysTriplet(TArray<FBlueprintCurveKey>& Keys, float StartTime, float StartValue, float MidTime, float MidValue, float EndTime, float EndValue, bool bLinear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:MakeCurveKeysTriplet", 41)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StartValue, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(MidTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MidValue, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(EndTime, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bLinear, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<FBlueprintCurveKey>, 0x0)
        }
        static void MakeCurveKeysSimple(TArray<FBlueprintCurveKey>& Keys, float StartTime, float StartValue, float EndTime, float EndValue, bool bLinear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:MakeCurveKeysSimple", 33)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StartValue, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(EndTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bLinear, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<FBlueprintCurveKey>, 0x0)
        }
        static void MakeCurveKey(float Time, float Value, FBlueprintCurveKey& Key, TEnumAsByte<ERichCurveInterpMode> InterpMode, float ArriveTangent, float LeaveTangent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:MakeCurveKey", 48)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InterpMode, TEnumAsByte<ERichCurveInterpMode>, 0x24)
            UE_COPY_PROPERTY_CUSTOM(ArriveTangent, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(LeaveTangent, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlueprintCurveKey, 0x8)
        }
        static void IsUsingExternalCurve(FRuntimeFloatCurve& RuntimeFloatCurve, bool& bExternalCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:IsUsingExternalCurve", 137)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExternalCurve, bool, 0x88)
        }
        static void InsertCurveKeys(FRuntimeFloatCurve& RuntimeFloatCurve, TArray<FBlueprintCurveKey>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:InsertCurveKeys", 152)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<FBlueprintCurveKey>, 0x88)
        }
        static void InsertCurveKey(FRuntimeFloatCurve& RuntimeFloatCurve, FBlueprintCurveKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:InsertCurveKey", 164)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlueprintCurveKey, 0x88)
        }
        static void GetSplineHasBeenEdited(USplineComponent* Spline, bool& bEdited)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetSplineHasBeenEdited", 9)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Spline, USplineComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEdited, bool, 0x8)
        }
        static void GetExternalCurve(FRuntimeFloatCurve& RuntimeFloatCurve, UCurveFloat*& ExternalCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetExternalCurve", 144)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalCurve, UCurveFloat*, 0x88)
        }
        static void GetCurveValueRange(FRuntimeFloatCurve& RuntimeFloatCurve, float& MinValue, float& MaxValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetCurveValueRange", 144)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinValue, float, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxValue, float, 0x8C)
        }
        static void GetCurveTimeRange(FRuntimeFloatCurve& RuntimeFloatCurve, float& MinTime, float& MaxTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetCurveTimeRange", 144)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinTime, float, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxTime, float, 0x8C)
        }
        static void GetCurveKeyTimeValue(FRuntimeFloatCurve& RuntimeFloatCurve, int32 KeyIndex, float& Time, float& Value, bool& bInRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetCurveKeyTimeValue", 149)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(KeyIndex, int32, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, float, 0x8C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(bInRange, bool, 0x94)
        }
        static void GetCurveKeys(FRuntimeFloatCurve& RuntimeFloatCurve, TArray<FBlueprintCurveKey>& Keys, int32& KeyCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetCurveKeys", 156)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<FBlueprintCurveKey>, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyCount, int32, 0x98)
        }
        static void GetCurveKeyCount(FRuntimeFloatCurve& RuntimeFloatCurve, int32& KeyCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetCurveKeyCount", 140)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyCount, int32, 0x88)
        }
        static void GetCurveKey(FRuntimeFloatCurve& RuntimeFloatCurve, int32 KeyIndex, FBlueprintCurveKey& Key, bool& bInRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetCurveKey", 169)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(KeyIndex, int32, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlueprintCurveKey, 0x8C)
            UE_COPY_OUT_PROPERTY_CUSTOM(bInRange, bool, 0xA8)
        }
        static void GetCurveDefaultValue(FRuntimeFloatCurve& RuntimeFloatCurve, float& DefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:GetCurveDefaultValue", 140)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, float, 0x88)
        }
        static void EvalCurve(FRuntimeFloatCurve& RuntimeFloatCurve, float Time, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:EvalCurve", 144)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x8C)
        }
        static void CurveKeyIndexInRange(FRuntimeFloatCurve& RuntimeFloatCurve, int32 KeyIndex, bool& bInRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:CurveKeyIndexInRange", 141)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(KeyIndex, int32, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bInRange, bool, 0x8C)
        }
        static void CurveHasAnyData(FRuntimeFloatCurve& RuntimeFloatCurve, bool& bHasAnyData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:CurveHasAnyData", 137)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasAnyData, bool, 0x88)
        }
        static void ConvertExternalCurve(FRuntimeFloatCurve& RuntimeFloatCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:ConvertExternalCurve", 136)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void CloneCurve(FRuntimeFloatCurve& SourceRuntimeFloatCurve, FRuntimeFloatCurve& NewRuntimeFloatCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:CloneCurve", 272)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SourceRuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewRuntimeFloatCurve, FRuntimeFloatCurve, 0x88)
        }
        static void ClearCurveDefaultValue(FRuntimeFloatCurve& RuntimeFloatCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:ClearCurveDefaultValue", 136)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void AutoSetCurveTangents(FRuntimeFloatCurve& RuntimeFloatCurve, float Tension)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:AutoSetCurveTangents", 140)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tension, float, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
        }
        static void AppendCurveKey(FRuntimeFloatCurve& RuntimeFloatCurve, FBlueprintCurveKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveHelpersBlueprintLibrary:AppendCurveKey", 164)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveHelpersBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeFloatCurve, FRuntimeFloatCurve, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FBlueprintCurveKey, 0x88)
        }
    };


}
