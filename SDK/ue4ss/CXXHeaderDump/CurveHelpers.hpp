#ifndef UE4SS_SDK_CurveHelpers_HPP
#define UE4SS_SDK_CurveHelpers_HPP

#include "CurveHelpers_enums.hpp"

struct FBlueprintCurveKey
{
    TEnumAsByte<ERichCurveInterpMode> InterpMode;                                     // 0x0000 (size: 0x1)
    TEnumAsByte<ERichCurveTangentMode> TangentMode;                                   // 0x0001 (size: 0x1)
    TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode;                       // 0x0002 (size: 0x1)
    float Time;                                                                       // 0x0004 (size: 0x4)
    float Value;                                                                      // 0x0008 (size: 0x4)
    float ArriveTangent;                                                              // 0x000C (size: 0x4)
    float ArriveTangentWeight;                                                        // 0x0010 (size: 0x4)
    float LeaveTangent;                                                               // 0x0014 (size: 0x4)
    float LeaveTangentWeight;                                                         // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FSampleTextureToCurve
{
    ESampleTextureToCurveType Type;                                                   // 0x0000 (size: 0x1)
    float StartUV;                                                                    // 0x0004 (size: 0x4)
    float EndUV;                                                                      // 0x0008 (size: 0x4)
    float OtherCoordBase;                                                             // 0x000C (size: 0x4)
    float CurveStartT;                                                                // 0x0010 (size: 0x4)
    float CurveEndT;                                                                  // 0x0014 (size: 0x4)
    ESampleTextureToColorNormalizeMode ColorNormalize;                                // 0x0018 (size: 0x1)
    ESampleTextureToColorNormalizeMode CurveNormalize;                                // 0x0019 (size: 0x1)
    float Desaturate;                                                                 // 0x001C (size: 0x4)
    int32 QuantizeColorsBits;                                                         // 0x0020 (size: 0x4)
    float ColorScale;                                                                 // 0x0024 (size: 0x4)
    ESampleTextureToCurveAlphaChannel AlphaChannel;                                   // 0x0028 (size: 0x1)
    float FixedAlpha;                                                                 // 0x002C (size: 0x4)
    ESampleTextureToColorNormalizeMode AlphaIntensity;                                // 0x0030 (size: 0x1)
    float AlphaScale;                                                                 // 0x0034 (size: 0x4)
    float CurveErrorTolerancePercent;                                                 // 0x0038 (size: 0x4)
    bool bCubicKeys;                                                                  // 0x003C (size: 0x1)
    bool bUseCurveErrorTolerance;                                                     // 0x003D (size: 0x1)
    bool bUseColorNormalize;                                                          // 0x003E (size: 0x1)
    bool bUseCurveNormalize;                                                          // 0x003F (size: 0x1)
    bool bUseDesaturate;                                                              // 0x0040 (size: 0x1)
    bool bUseQuantizeColors;                                                          // 0x0041 (size: 0x1)
    bool bUseColorScale;                                                              // 0x0042 (size: 0x1)
    bool bDoAlpha;                                                                    // 0x0043 (size: 0x1)
    bool bOverrideAlphaIntensity;                                                     // 0x0044 (size: 0x1)
    bool bUseAlphaScale;                                                              // 0x0045 (size: 0x1)

}; // Size: 0x48

class UCurveFromTextureLibrary : public UBlueprintFunctionLibrary
{

    void TextureToLinearColorCurve(class UTexture2D* Texture, FSampleTextureToCurve Settings, class UCurveLinearColor* ColorCurve, bool& Worked);
}; // Size: 0x28

class UCurveHelpersBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void ShiftCurve(FRuntimeFloatCurve& RuntimeFloatCurve, float DeltaTime);
    void SetSplineHasBeenEdited(class USplineComponent* Spline, bool bEdited);
    void SetExternalCurve(FRuntimeFloatCurve& RuntimeFloatCurve, class UCurveFloat* ExternalCurve, bool bCopyToInternal);
    void SetCurveKeys(FRuntimeFloatCurve& RuntimeFloatCurve, const TArray<FBlueprintCurveKey>& Keys);
    void SetCurveDefaultValue(FRuntimeFloatCurve& RuntimeFloatCurve, float DefaultValue);
    void ScaleCurve(FRuntimeFloatCurve& RuntimeFloatCurve, float ScaleOrigin, float ScaleFactor);
    void RunConstructionScripts(class AActor* Actor);
    void ResetCurve(FRuntimeFloatCurve& RuntimeFloatCurve);
    void RemoveRedundantCurveKeys(FRuntimeFloatCurve& RuntimeFloatCurve, float Tolerance);
    void MakeLinearCurveKey(float Time, float Value, FBlueprintCurveKey& Key);
    void MakeCurveKeysTriplet(TArray<FBlueprintCurveKey>& Keys, float StartTime, float StartValue, float MidTime, float MidValue, float EndTime, float EndValue, bool bLinear);
    void MakeCurveKeysSimple(TArray<FBlueprintCurveKey>& Keys, float StartTime, float StartValue, float EndTime, float EndValue, bool bLinear);
    void MakeCurveKey(float Time, float Value, FBlueprintCurveKey& Key, TEnumAsByte<ERichCurveInterpMode> InterpMode, float ArriveTangent, const float LeaveTangent);
    void IsUsingExternalCurve(const FRuntimeFloatCurve& RuntimeFloatCurve, bool& bExternalCurve);
    void InsertCurveKeys(FRuntimeFloatCurve& RuntimeFloatCurve, const TArray<FBlueprintCurveKey>& Keys);
    void InsertCurveKey(FRuntimeFloatCurve& RuntimeFloatCurve, const FBlueprintCurveKey& Key);
    void GetSplineHasBeenEdited(class USplineComponent* Spline, bool& bEdited);
    void GetExternalCurve(const FRuntimeFloatCurve& RuntimeFloatCurve, class UCurveFloat*& ExternalCurve);
    void GetCurveValueRange(const FRuntimeFloatCurve& RuntimeFloatCurve, float& MinValue, float& MaxValue);
    void GetCurveTimeRange(const FRuntimeFloatCurve& RuntimeFloatCurve, float& MinTime, float& MaxTime);
    void GetCurveKeyTimeValue(const FRuntimeFloatCurve& RuntimeFloatCurve, int32 KeyIndex, float& Time, float& Value, bool& bInRange);
    void GetCurveKeys(const FRuntimeFloatCurve& RuntimeFloatCurve, TArray<FBlueprintCurveKey>& Keys, int32& KeyCount);
    void GetCurveKeyCount(const FRuntimeFloatCurve& RuntimeFloatCurve, int32& KeyCount);
    void GetCurveKey(const FRuntimeFloatCurve& RuntimeFloatCurve, int32 KeyIndex, FBlueprintCurveKey& Key, bool& bInRange);
    void GetCurveDefaultValue(const FRuntimeFloatCurve& RuntimeFloatCurve, float& DefaultValue);
    void EvalCurve(const FRuntimeFloatCurve& RuntimeFloatCurve, float Time, float& Value);
    void CurveKeyIndexInRange(const FRuntimeFloatCurve& RuntimeFloatCurve, int32 KeyIndex, bool& bInRange);
    void CurveHasAnyData(const FRuntimeFloatCurve& RuntimeFloatCurve, bool& bHasAnyData);
    void ConvertExternalCurve(FRuntimeFloatCurve& RuntimeFloatCurve);
    void CloneCurve(const FRuntimeFloatCurve& SourceRuntimeFloatCurve, FRuntimeFloatCurve& NewRuntimeFloatCurve);
    void ClearCurveDefaultValue(FRuntimeFloatCurve& RuntimeFloatCurve);
    void AutoSetCurveTangents(FRuntimeFloatCurve& RuntimeFloatCurve, float Tension);
    void AppendCurveKey(FRuntimeFloatCurve& RuntimeFloatCurve, const FBlueprintCurveKey& Key);
}; // Size: 0x28

#endif
