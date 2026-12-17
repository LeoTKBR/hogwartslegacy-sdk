#ifndef UE4SS_SDK_ExposureExpressions_HPP
#define UE4SS_SDK_ExposureExpressions_HPP

#include "ExposureExpressions_enums.hpp"

struct FExposureExpressions
{
    TMap<FName, float> ExposureConstants;                                             // 0x0000 (size: 0x50)
    TArray<FExposureExpressionsExposureExpression> ExposureExpressions;               // 0x0050 (size: 0x10)
    TMap<FName, float> ScalarConstants;                                               // 0x0060 (size: 0x50)
    TArray<FExposureExpressionsScalarExpression> ScalarExpressions;                   // 0x00B0 (size: 0x10)

}; // Size: 0xC0

struct FExposureExpressionsDropdownName
{
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FExposureExpressionsExecuteContext
{
    class UWorld* World;                                                              // 0x0000 (size: 0x8)
    uint32 Timestamp;                                                                 // 0x0008 (size: 0x4)
    FPostProcessExposureValuesEV100FinalBias Exposure;                                // 0x0010 (size: 0x48)
    FLastRenderedExposure LastExposure;                                               // 0x0058 (size: 0x20)
    FLastRenderedExposure LastExposureFiltered;                                       // 0x0078 (size: 0x20)
    FLastRenderedExposure LastExposureHistory;                                        // 0x0098 (size: 0x20)
    float NightDay;                                                                   // 0x00B8 (size: 0x4)
    float Overcast;                                                                   // 0x00BC (size: 0x4)
    float OutdoorsIndoors;                                                            // 0x00C0 (size: 0x4)
    float FilteredOutdoorsIndoors;                                                    // 0x00C4 (size: 0x4)

}; // Size: 0xC8

struct FExposureExpressionsExposureConstantName : public FExposureExpressionsDropdownName
{
}; // Size: 0x10

struct FExposureExpressionsExposureExpression
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    class UExposureExpressionsExposureValue* Expression;                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FExposureExpressionsExposureExpressionName : public FExposureExpressionsDropdownName
{
}; // Size: 0x10

struct FExposureExpressionsExtra
{
}; // Size: 0x8

struct FExposureExpressionsExtraDefault
{
    FName Name;                                                                       // 0x0008 (size: 0x8)
    int32 Targets;                                                                    // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FExposureExpressionsExtraDefaultExposure : public FExposureExpressionsExtraDefault
{
    class UExposureExpressionsExposureValue* DefaultExpression;                       // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FExposureExpressionsExtraDefaultExposureConstant : public FExposureExpressionsExtraDefault
{
    float Value;                                                                      // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FExposureExpressionsExtraDefaultScalar : public FExposureExpressionsExtraDefault
{
    class UExposureExpressionsScalarValue* DefaultExpression;                         // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FExposureExpressionsExtraDefaultScalarConstant : public FExposureExpressionsExtraDefault
{
    float Value;                                                                      // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FExposureExpressionsExtraExposure : public FExposureExpressionsExtra
{
    FExposureExpressionsExtraExposureName Name;                                       // 0x0008 (size: 0x10)
    class UExposureExpressionsExposureValue* Expression;                              // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FExposureExpressionsExtraExposureConstant : public FExposureExpressionsExtra
{
    FExposureExpressionsExtraExposureName Name;                                       // 0x0008 (size: 0x10)
    float Value;                                                                      // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FExposureExpressionsExtraExposureName : public FExposureExpressionsDropdownName
{
}; // Size: 0x10

struct FExposureExpressionsExtraLerp
{
    FName Name;                                                                       // 0x0008 (size: 0x8)
    float Value;                                                                      // 0x0010 (size: 0x4)
    int32 Targets;                                                                    // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FExposureExpressionsExtraLerpExposure : public FExposureExpressionsExtraLerp
{
    float CachedFactor;                                                               // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FExposureExpressionsExtraLerpScalar : public FExposureExpressionsExtraLerp
{
}; // Size: 0x18

struct FExposureExpressionsExtraScalar : public FExposureExpressionsExtra
{
    FExposureExpressionsExtraScalarName Name;                                         // 0x0008 (size: 0x10)
    class UExposureExpressionsScalarValue* Expression;                                // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FExposureExpressionsExtraScalarConstant : public FExposureExpressionsExtra
{
    FExposureExpressionsExtraScalarName Name;                                         // 0x0008 (size: 0x10)
    float Value;                                                                      // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FExposureExpressionsExtraScalarName : public FExposureExpressionsDropdownName
{
}; // Size: 0x10

struct FExposureExpressionsExtras
{
    TArray<FExposureExpressionsExtraExposureConstant> ExposureConstants;              // 0x0000 (size: 0x10)
    TArray<FExposureExpressionsExtraExposure> ExposureExtras;                         // 0x0010 (size: 0x10)
    TArray<FExposureExpressionsExtraScalarConstant> ScalarConstants;                  // 0x0020 (size: 0x10)
    TArray<FExposureExpressionsExtraScalar> ScalarExtras;                             // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FExposureExpressionsExtrasDefaults
{
    TArray<FExposureExpressionsExtraDefaultExposureConstant> ExposureConstants;       // 0x0000 (size: 0x10)
    TArray<FExposureExpressionsExtraDefaultExposure> ExposureExtras;                  // 0x0010 (size: 0x10)
    TArray<FExposureExpressionsExtraDefaultScalarConstant> ScalarConstants;           // 0x0020 (size: 0x10)
    TArray<FExposureExpressionsExtraDefaultScalar> ScalarExtras;                      // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FExposureExpressionsExtrasLerp
{
    TArray<FExposureExpressionsExtraLerpExposure> ExposureExtras;                     // 0x0000 (size: 0x10)
    TArray<FExposureExpressionsExtraLerpScalar> ScalarExtras;                         // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FExposureExpressionsScalarConstantName : public FExposureExpressionsDropdownName
{
}; // Size: 0x10

struct FExposureExpressionsScalarExpression
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    class UExposureExpressionsScalarValue* Expression;                                // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FExposureExpressionsScalarExpressionName : public FExposureExpressionsDropdownName
{
}; // Size: 0x10

class IInterface_ExposureExpressionsGlobals : public IInterface
{
}; // Size: 0x28

class IInterface_ExposureExpressionsGlobalsProvider : public IInterface
{
}; // Size: 0x28

class UExposureExpressionsAutoExposureValue : public UExposureExpressionsExposureValue
{
    bool bSmoothed;                                                                   // 0x0028 (size: 0x1)
    bool bUnbiased;                                                                   // 0x0029 (size: 0x1)
    bool bUseHistory;                                                                 // 0x002A (size: 0x1)

}; // Size: 0x30

class UExposureExpressionsAverageBrightnessExposureValue : public UExposureExpressionsExposureValue
{
    bool bSmoothed;                                                                   // 0x0028 (size: 0x1)
    bool bUnbiased;                                                                   // 0x0029 (size: 0x1)
    bool bUseHistory;                                                                 // 0x002A (size: 0x1)

}; // Size: 0x30

class UExposureExpressionsAverageLuminanceExposureValue : public UExposureExpressionsExposureValue
{
    bool bSmoothed;                                                                   // 0x0028 (size: 0x1)
    bool bUnbiased;                                                                   // 0x0029 (size: 0x1)
    bool bUseHistory;                                                                 // 0x002A (size: 0x1)

}; // Size: 0x30

class UExposureExpressionsAverageLuminanceExposureValueWithReverseBias : public UExposureExpressionsExposureValue
{
    bool bSmoothed;                                                                   // 0x0028 (size: 0x1)
    bool bUseHistory;                                                                 // 0x0029 (size: 0x1)

}; // Size: 0x30

class UExposureExpressionsAverageViewLuminanceExposureValue : public UExposureExpressionsExposureValue
{
    bool bSmoothed;                                                                   // 0x0028 (size: 0x1)
    bool bUnbiased;                                                                   // 0x0029 (size: 0x1)
    bool bUseHistory;                                                                 // 0x002A (size: 0x1)

}; // Size: 0x30

class UExposureExpressionsBaseBiasExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsBiasExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsBiasedExposureValue : public UExposureExpressionsExposureValueSingle
{
    bool bAutoExposureBiasBase;                                                       // 0x0030 (size: 0x1)
    bool bAutoExposureBiasVFX;                                                        // 0x0031 (size: 0x1)
    bool bAutoExposureBiasCurve;                                                      // 0x0032 (size: 0x1)

}; // Size: 0x38

class UExposureExpressionsBiasedExposureValueAdd : public UExposureExpressionsBiasedExposureValue
{
}; // Size: 0x38

class UExposureExpressionsBiasedExposureValueSubtract : public UExposureExpressionsBiasedExposureValue
{
}; // Size: 0x38

class UExposureExpressionsBiasedMaxExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsBiasedMinExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsConstantBiasExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsCurveBiasExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsExposureConstant : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantAbsoluteMaximum : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantAbsoluteMinimum : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantEV100Value : public UExposureExpressionsExposureConstant
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UExposureExpressionsExposureConstantFactor : public UExposureExpressionsExposureValueFactor
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantNegativeOne : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantNegativeTwo : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantOne : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantOneX : public UExposureExpressionsExposureConstantFactor
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantTrueZero : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantTwo : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantTwoX : public UExposureExpressionsExposureConstantFactor
{
}; // Size: 0x28

class UExposureExpressionsExposureConstantUnitlessValue : public UExposureExpressionsExposureConstant
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UExposureExpressionsExposureConstantZero : public UExposureExpressionsExposureConstant
{
}; // Size: 0x28

class UExposureExpressionsExposureCurve : public UExposureExpressionsExposureValue
{
    class UCurveFloat* ExposureCurve;                                                 // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* CurveX;                                    // 0x0030 (size: 0x8)

}; // Size: 0x38

class UExposureExpressionsExposureExtrasValue : public UExposureExpressionsExposureValue
{
    FExposureExpressionsExtraExposureName Value;                                      // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExposureExpressionsExposureValue : public UExposureExpressionsValue
{
}; // Size: 0x28

class UExposureExpressionsExposureValueAbs : public UExposureExpressionsExposureValueSingle
{
}; // Size: 0x30

class UExposureExpressionsExposureValueAdd : public UExposureExpressionsExposureValueOp
{
}; // Size: 0x38

class UExposureExpressionsExposureValueAddBias : public UExposureExpressionsExposureValueSingle
{
}; // Size: 0x30

class UExposureExpressionsExposureValueAddMulti : public UExposureExpressionsExposureValueMulti
{
}; // Size: 0x38

class UExposureExpressionsExposureValueAverageMulti : public UExposureExpressionsExposureValueMulti
{
}; // Size: 0x38

class UExposureExpressionsExposureValueClamp : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsExposureValue* Value;                                   // 0x0028 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureMin;                             // 0x0030 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureMax;                             // 0x0038 (size: 0x8)

}; // Size: 0x40

class UExposureExpressionsExposureValueCurveRemap : public UExposureExpressionsExposureValue
{
    class UCurveFloat* Curve;                                                         // 0x0028 (size: 0x8)
    class UExposureExpressionsExposureValue* Value;                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

class UExposureExpressionsExposureValueFactor : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsExposureValueFunction : public UExposureExpressionsExposureValuePair
{
}; // Size: 0x38

class UExposureExpressionsExposureValueLerp : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsExposureValue* ExposureA;                               // 0x0028 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureB;                               // 0x0030 (size: 0x8)
    float Alpha;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x40

class UExposureExpressionsExposureValueLerpWithAlpha : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsExposureValue* ExposureA;                               // 0x0028 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureB;                               // 0x0030 (size: 0x8)
    class UExposureExpressionsScalarValue* Alpha;                                     // 0x0038 (size: 0x8)

}; // Size: 0x40

class UExposureExpressionsExposureValueMapRangeClamped : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsExposureValue* Value;                                   // 0x0028 (size: 0x8)
    class UExposureExpressionsExposureValue* InExposureMin;                           // 0x0030 (size: 0x8)
    class UExposureExpressionsExposureValue* InExposureMax;                           // 0x0038 (size: 0x8)
    class UExposureExpressionsExposureValue* OutExposureMin;                          // 0x0040 (size: 0x8)
    class UExposureExpressionsExposureValue* OutExposureMax;                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UExposureExpressionsExposureValueMax : public UExposureExpressionsExposureValueFunction
{
}; // Size: 0x38

class UExposureExpressionsExposureValueMaxMulti : public UExposureExpressionsExposureValueMulti
{
}; // Size: 0x38

class UExposureExpressionsExposureValueMedian : public UExposureExpressionsExposureValueFunction
{
}; // Size: 0x38

class UExposureExpressionsExposureValueMedianMulti : public UExposureExpressionsExposureValueMulti
{
}; // Size: 0x38

class UExposureExpressionsExposureValueMin : public UExposureExpressionsExposureValueFunction
{
}; // Size: 0x38

class UExposureExpressionsExposureValueMinMulti : public UExposureExpressionsExposureValueMulti
{
}; // Size: 0x38

class UExposureExpressionsExposureValueMulti : public UExposureExpressionsExposureValue
{
    TArray<UExposureExpressionsExposureValue*> Exposures;                             // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExposureExpressionsExposureValueNeg : public UExposureExpressionsExposureValueSingle
{
}; // Size: 0x30

class UExposureExpressionsExposureValueOp : public UExposureExpressionsExposureValuePair
{
}; // Size: 0x38

class UExposureExpressionsExposureValuePair : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsExposureValue* ExposureA;                               // 0x0028 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureB;                               // 0x0030 (size: 0x8)

}; // Size: 0x38

class UExposureExpressionsExposureValueReverseBias : public UExposureExpressionsExposureValueSingle
{
}; // Size: 0x30

class UExposureExpressionsExposureValueSelect : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsScalarValue* Value;                                     // 0x0028 (size: 0x8)
    float Constant;                                                                   // 0x0030 (size: 0x4)
    class UExposureExpressionsExposureValue* ExposureTrue;                            // 0x0038 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureFalse;                           // 0x0040 (size: 0x8)

}; // Size: 0x48

class UExposureExpressionsExposureValueSingle : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsExposureValue* Value;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UExposureExpressionsExposureValueSubtract : public UExposureExpressionsExposureValueOp
{
}; // Size: 0x38

class UExposureExpressionsGlobalExposureConstant : public UExposureExpressionsGlobalExposureValueBase
{
    FExposureExpressionsExposureConstantName GlobalConstant;                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExposureExpressionsGlobalExposureExpression : public UExposureExpressionsExposureValue
{
    FExposureExpressionsExposureExpressionName GlobalExpression;                      // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExposureExpressionsGlobalExposureValueBase : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsGlobalScalarConstant : public UExposureExpressionsGlobalScalarValueBase
{
    FExposureExpressionsScalarConstantName GlobalConstant;                            // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExposureExpressionsGlobalScalarExpression : public UExposureExpressionsScalarValue
{
    FExposureExpressionsScalarExpressionName GlobalExpression;                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExposureExpressionsGlobalScalarValueBase : public UExposureExpressionsScalarValue
{
}; // Size: 0x28

class UExposureExpressionsHistogramMaxValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsHistogramMinValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsMaxExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsMinExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsScalarCurve : public UExposureExpressionsScalarValue
{
    class UCurveFloat* Curve;                                                         // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* CurveX;                                    // 0x0030 (size: 0x8)

}; // Size: 0x38

class UExposureExpressionsScalarExtrasValue : public UExposureExpressionsScalarValue
{
    FExposureExpressionsExtraScalarName Value;                                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExposureExpressionsScalarValue : public UExposureExpressionsValue
{
}; // Size: 0x28

class UExposureExpressionsScalarValueAbs : public UExposureExpressionsScalarValueSingle
{
}; // Size: 0x30

class UExposureExpressionsScalarValueAdd : public UExposureExpressionsScalarValueOp
{
}; // Size: 0x38

class UExposureExpressionsScalarValueClamp : public UExposureExpressionsScalarValue
{
    class UExposureExpressionsScalarValue* Value;                                     // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* Min;                                       // 0x0030 (size: 0x8)
    class UExposureExpressionsScalarValue* Max;                                       // 0x0038 (size: 0x8)

}; // Size: 0x40

class UExposureExpressionsScalarValueConstantBase : public UExposureExpressionsScalarValue
{
}; // Size: 0x28

class UExposureExpressionsScalarValueConstantNegativeOne : public UExposureExpressionsScalarValueConstantBase
{
}; // Size: 0x28

class UExposureExpressionsScalarValueConstantOne : public UExposureExpressionsScalarValueConstantBase
{
}; // Size: 0x28

class UExposureExpressionsScalarValueConstantRange : public UExposureExpressionsScalarValueConstantBase
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UExposureExpressionsScalarValueConstantZero : public UExposureExpressionsScalarValueConstantBase
{
}; // Size: 0x28

class UExposureExpressionsScalarValueDay : public UExposureExpressionsScalarValue
{
}; // Size: 0x28

class UExposureExpressionsScalarValueDivide : public UExposureExpressionsScalarValueOp
{
}; // Size: 0x38

class UExposureExpressionsScalarValueFunction : public UExposureExpressionsScalarValuePair
{
}; // Size: 0x38

class UExposureExpressionsScalarValueIndoors : public UExposureExpressionsScalarValue
{
    bool bSmoothed;                                                                   // 0x0028 (size: 0x1)

}; // Size: 0x30

class UExposureExpressionsScalarValueLerp : public UExposureExpressionsScalarValue
{
    class UExposureExpressionsScalarValue* A;                                         // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* b;                                         // 0x0030 (size: 0x8)
    class UExposureExpressionsScalarValue* Alpha;                                     // 0x0038 (size: 0x8)

}; // Size: 0x40

class UExposureExpressionsScalarValueMapRangeClamped : public UExposureExpressionsScalarValue
{
    class UExposureExpressionsScalarValue* Value;                                     // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* Min;                                       // 0x0030 (size: 0x8)
    class UExposureExpressionsScalarValue* Max;                                       // 0x0038 (size: 0x8)
    class UExposureExpressionsScalarValue* OutMin;                                    // 0x0040 (size: 0x8)
    class UExposureExpressionsScalarValue* OutMax;                                    // 0x0048 (size: 0x8)

}; // Size: 0x50

class UExposureExpressionsScalarValueMapRangeClampedExposure : public UExposureExpressionsExposureValue
{
    class UExposureExpressionsScalarValue* Value;                                     // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* Min;                                       // 0x0030 (size: 0x8)
    class UExposureExpressionsScalarValue* Max;                                       // 0x0038 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureMin;                             // 0x0040 (size: 0x8)
    class UExposureExpressionsExposureValue* ExposureMax;                             // 0x0048 (size: 0x8)

}; // Size: 0x50

class UExposureExpressionsScalarValueMax : public UExposureExpressionsScalarValueFunction
{
}; // Size: 0x38

class UExposureExpressionsScalarValueMin : public UExposureExpressionsScalarValueFunction
{
}; // Size: 0x38

class UExposureExpressionsScalarValueMultiply : public UExposureExpressionsScalarValueOp
{
}; // Size: 0x38

class UExposureExpressionsScalarValueNegate : public UExposureExpressionsScalarValueSingle
{
}; // Size: 0x30

class UExposureExpressionsScalarValueOneMinus : public UExposureExpressionsScalarValueSingle
{
}; // Size: 0x30

class UExposureExpressionsScalarValueOp : public UExposureExpressionsScalarValuePair
{
}; // Size: 0x38

class UExposureExpressionsScalarValueOutdoorsDaytime : public UExposureExpressionsScalarValue
{
    bool bSmoothed;                                                                   // 0x0028 (size: 0x1)

}; // Size: 0x30

class UExposureExpressionsScalarValueOvercast : public UExposureExpressionsScalarValue
{
}; // Size: 0x28

class UExposureExpressionsScalarValuePair : public UExposureExpressionsScalarValue
{
    class UExposureExpressionsScalarValue* A;                                         // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* b;                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class UExposureExpressionsScalarValueSaturate : public UExposureExpressionsScalarValueSingle
{
}; // Size: 0x30

class UExposureExpressionsScalarValueSelect : public UExposureExpressionsScalarValue
{
    class UExposureExpressionsScalarValue* Value;                                     // 0x0028 (size: 0x8)
    float Constant;                                                                   // 0x0030 (size: 0x4)
    class UExposureExpressionsScalarValue* ValueTrue;                                 // 0x0038 (size: 0x8)
    class UExposureExpressionsScalarValue* ValueFalse;                                // 0x0040 (size: 0x8)

}; // Size: 0x48

class UExposureExpressionsScalarValueSingle : public UExposureExpressionsScalarValue
{
    class UExposureExpressionsScalarValue* Value;                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

class UExposureExpressionsScalarValueSmoothStep : public UExposureExpressionsScalarValue
{
    class UExposureExpressionsScalarValue* Value;                                     // 0x0028 (size: 0x8)
    class UExposureExpressionsScalarValue* Min;                                       // 0x0030 (size: 0x8)
    class UExposureExpressionsScalarValue* Max;                                       // 0x0038 (size: 0x8)

}; // Size: 0x40

class UExposureExpressionsScalarValueStep : public UExposureExpressionsScalarValueFunction
{
}; // Size: 0x38

class UExposureExpressionsScalarValueSubtract : public UExposureExpressionsScalarValueOp
{
}; // Size: 0x38

class UExposureExpressionsVFXBiasExposureValue : public UExposureExpressionsExposureValue
{
}; // Size: 0x28

class UExposureExpressionsValue : public UObject
{
}; // Size: 0x28

#endif
