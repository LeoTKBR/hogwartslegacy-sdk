#ifndef UE4SS_SDK_EnvironmentalGlobals_HPP
#define UE4SS_SDK_EnvironmentalGlobals_HPP

#include "EnvironmentalGlobals_enums.hpp"

struct FEnvironmentalGlobals
{
    float DayNight;                                                                   // 0x0000 (size: 0x4)
    float DayNightLerp;                                                               // 0x0004 (size: 0x4)
    float Day;                                                                        // 0x0008 (size: 0x4)
    float Night;                                                                      // 0x000C (size: 0x4)
    FEnvironmentalGlobalsLightDirection SunDirection;                                 // 0x0010 (size: 0x50)
    FEnvironmentalGlobalsLightDirection MoonDirection;                                // 0x0060 (size: 0x50)
    FEnvironmentalGlobalsLightDirection LightDirection;                               // 0x00B0 (size: 0x50)
    EEnvironmentalGlobalsDirectionalLightMode DirectionalLightMode;                   // 0x0100 (size: 0x1)
    bool bDualDirectionalLightMode;                                                   // 0x0101 (size: 0x1)
    FEnvironmentalGlobalsPositionOrientationVelocity Camera;                          // 0x0110 (size: 0x80)
    FEnvironmentalGlobalsPositionOrientationVelocity Player;                          // 0x0190 (size: 0x80)
    float CameraEyeIndoors;                                                           // 0x0210 (size: 0x4)
    float CameraEyeProbeIndoors;                                                      // 0x0214 (size: 0x4)
    float CameraEyeWeatherIndoors;                                                    // 0x0218 (size: 0x4)
    float CameraEyeAudioIndoors;                                                      // 0x021C (size: 0x4)
    float CameraEyeStreamingIndoors;                                                  // 0x0220 (size: 0x4)
    float Overcast;                                                                   // 0x0224 (size: 0x4)
    FDateTime DateTime;                                                               // 0x0228 (size: 0x8)
    FTimespan NormalizedDateTime;                                                     // 0x0230 (size: 0x8)
    int64 LightsOnMask;                                                               // 0x0238 (size: 0x8)
    FEnvironmentalGlobalsLastFrameExposure LastFrameExposure;                         // 0x0240 (size: 0xC)
    FEnvironmentalGlobalsSeasonLerp SeasonLerp;                                       // 0x024C (size: 0x10)
    FEnvironmentalGlobalsSeasonLerp OverrideSeasonLerp;                               // 0x025C (size: 0x10)
    FEnvironmentalGlobalsExtraVariables Extras;                                       // 0x0270 (size: 0x30)

}; // Size: 0x2A0

struct FEnvironmentalGlobalsColorName : public FEnvironmentalGlobalsDropdownName
{
}; // Size: 0x10

struct FEnvironmentalGlobalsColorRunMode
{
    EEnvironmentalGlobalsRunMode Mode;                                                // 0x0000 (size: 0x1)
    FLinearColor GameDefaultValue;                                                    // 0x0004 (size: 0x10)
    FLinearColor ProbeDefaultValue;                                                   // 0x0014 (size: 0x10)
    bool bUseGameDefaultValue;                                                        // 0x0024 (size: 0x1)
    bool bUseProbeDefaultValue;                                                       // 0x0025 (size: 0x1)

}; // Size: 0x28

struct FEnvironmentalGlobalsDropdownName
{
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FEnvironmentalGlobalsExtraColorVariable
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FLinearColor Value;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FEnvironmentalGlobalsExtraScalarVariable
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FEnvironmentalGlobalsExtraVariables
{
    TArray<FEnvironmentalGlobalsExtraScalarVariable> Scalars;                         // 0x0000 (size: 0x10)
    TArray<FEnvironmentalGlobalsExtraColorVariable> Colors;                           // 0x0010 (size: 0x10)
    TArray<FEnvironmentalGlobalsExtraVectorVariable> Vectors;                         // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FEnvironmentalGlobalsExtraVectorVariable
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FVector Value;                                                                    // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FEnvironmentalGlobalsIndoors
{
    float GameIndoors;                                                                // 0x0000 (size: 0x4)
    float ProbeIndoors;                                                               // 0x0004 (size: 0x4)
    float WeatherIndoors;                                                             // 0x0008 (size: 0x4)
    float AudioIndoors;                                                               // 0x000C (size: 0x4)
    float StreamingIndoors;                                                           // 0x0010 (size: 0x4)
    uint8 bValidGameIndoors;                                                          // 0x0014 (size: 0x1)
    uint8 bValidProbeIndoors;                                                         // 0x0014 (size: 0x1)
    uint8 bValidWeatherIndoors;                                                       // 0x0014 (size: 0x1)
    uint8 bValidAudioIndoors;                                                         // 0x0014 (size: 0x1)
    uint8 bValidStreamingIndoors;                                                     // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FEnvironmentalGlobalsLastFrameExposure
{
    float AverageLuminance;                                                           // 0x0000 (size: 0x4)
    float AutoExposure;                                                               // 0x0004 (size: 0x4)
    float Brightness;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FEnvironmentalGlobalsLightDirection
{
    FVector Direction;                                                                // 0x0000 (size: 0xC)
    FRotator Rotator;                                                                 // 0x000C (size: 0xC)
    float AzimuthDegrees;                                                             // 0x0018 (size: 0x4)
    float AltitudeDegrees;                                                            // 0x001C (size: 0x4)
    float UnitIntensity;                                                              // 0x0020 (size: 0x4)
    float Intensity;                                                                  // 0x0024 (size: 0x4)
    float AtmosphericIntensity;                                                       // 0x0028 (size: 0x4)
    FLinearColor Color;                                                               // 0x002C (size: 0x10)
    FLinearColor AtmosphericColor;                                                    // 0x003C (size: 0x10)
    bool bInferredFromWorld;                                                          // 0x004C (size: 0x1)

}; // Size: 0x50

struct FEnvironmentalGlobalsPositionOrientation
{
    FVector Position;                                                                 // 0x0010 (size: 0xC)
    FQuat Rotation;                                                                   // 0x0020 (size: 0x10)
    FVector Direction;                                                                // 0x0030 (size: 0xC)
    FVector Up;                                                                       // 0x003C (size: 0xC)
    FVector Right;                                                                    // 0x0048 (size: 0xC)

}; // Size: 0x60

struct FEnvironmentalGlobalsPositionOrientationVelocity : public FEnvironmentalGlobalsPositionOrientation
{
    FVector Velocity;                                                                 // 0x0058 (size: 0xC)
    FVector VelocityDir;                                                              // 0x0064 (size: 0xC)
    float Speed;                                                                      // 0x0070 (size: 0x4)

}; // Size: 0x80

struct FEnvironmentalGlobalsScalarClamp
{
    float ClampMin;                                                                   // 0x0000 (size: 0x4)
    float ClampMax;                                                                   // 0x0004 (size: 0x4)
    EEnvironmentalGlobalsScalarConversion ClampMinMaxConversion;                      // 0x0008 (size: 0x1)
    uint8 bUseMin;                                                                    // 0x0009 (size: 0x1)
    uint8 bUseMax;                                                                    // 0x0009 (size: 0x1)

}; // Size: 0xC

struct FEnvironmentalGlobalsScalarName : public FEnvironmentalGlobalsDropdownName
{
}; // Size: 0x10

struct FEnvironmentalGlobalsScalarRunMode
{
    EEnvironmentalGlobalsRunMode Mode;                                                // 0x0000 (size: 0x1)
    float GameDefaultValue;                                                           // 0x0004 (size: 0x4)
    float ProbeDefaultValue;                                                          // 0x0008 (size: 0x4)
    bool bUseGameDefaultValue;                                                        // 0x000C (size: 0x1)
    bool bUseProbeDefaultValue;                                                       // 0x000D (size: 0x1)

}; // Size: 0x10

struct FEnvironmentalGlobalsSeason : public FEnvironmentalGlobalsSeasonLerp
{
    float SeasonSmooth;                                                               // 0x0010 (size: 0x4)
    float FallSmooth;                                                                 // 0x0014 (size: 0x4)
    float WinterSmooth;                                                               // 0x0018 (size: 0x4)
    float SpringSmooth;                                                               // 0x001C (size: 0x4)
    float SummerSmooth;                                                               // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FEnvironmentalGlobalsSeasonLerp
{
    ESeasonEnum Season;                                                               // 0x0000 (size: 0x1)
    int32 Phases;                                                                     // 0x0004 (size: 0x4)
    int32 Phase;                                                                      // 0x0008 (size: 0x4)
    float Lerp;                                                                       // 0x000C (size: 0x4)

}; // Size: 0x10

struct FEnvironmentalGlobalsUnsetExtraVariables
{
    TArray<FName> UnsetScalars;                                                       // 0x0000 (size: 0x10)
    TArray<FName> UnsetColors;                                                        // 0x0010 (size: 0x10)
    TArray<FName> UnsetVectors;                                                       // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FEnvironmentalGlobalsVectorName : public FEnvironmentalGlobalsDropdownName
{
}; // Size: 0x10

struct FEnvironmentalGlobalsVectorOrColorName : public FEnvironmentalGlobalsDropdownName
{
}; // Size: 0x10

struct FEnvironmentalGlobalsVelocityTracker
{
    FVector VelocityDirection;                                                        // 0x0000 (size: 0xC)
    float Speed;                                                                      // 0x000C (size: 0x4)
    float AngularVelocity;                                                            // 0x0010 (size: 0x4)
    FVector LastPosition;                                                             // 0x0014 (size: 0xC)
    FVector LastForward;                                                              // 0x0020 (size: 0xC)
    bool bInitialized;                                                                // 0x002C (size: 0x1)

}; // Size: 0x30

class AEnvironmentalGlobalsSingleton : public AActor
{
    FEnvironmentalGlobals Globals;                                                    // 0x0250 (size: 0x2A0)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x04F0 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x04F8 (size: 0x8)
    FEnvironmentalGlobalsVelocityTracker PlayerVelocity;                              // 0x0500 (size: 0x30)
    FEnvironmentalGlobalsVelocityTracker CameraVelocity;                              // 0x0530 (size: 0x30)
    FEnvironmentalGlobalsIndoors AccumulateIndoors;                                   // 0x0560 (size: 0x18)
    bool bDirty;                                                                      // 0x0578 (size: 0x1)
    bool bDiscontinuity;                                                              // 0x0579 (size: 0x1)

    void GetEnvironmentalGlobals(class UObject* WorldContextObject, FEnvironmentalGlobals& EnvironmentalGlobals);
    void EnvironmentalGlobalsSetExtraVector(class UObject* WorldContextObject, FName Name, FVector Value, bool& bSuccess);
    void EnvironmentalGlobalsSetExtraScalar(class UObject* WorldContextObject, FName Name, float Value, bool& bSuccess);
    void EnvironmentalGlobalsSetExtraColor(class UObject* WorldContextObject, FName Name, FLinearColor Value, bool& bSuccess);
    void EnvironmentalGlobalsGetSeason(class UObject* WorldContextObject, FEnvironmentalGlobalsSeason& Season, bool bAllowOverrides);
    void EnvironmentalGlobalsGetExtraVector(class UObject* WorldContextObject, FName Name, FVector& Value, bool& bExists);
    void EnvironmentalGlobalsGetExtraScalar(class UObject* WorldContextObject, FName Name, float& Value, bool& bExists);
    void EnvironmentalGlobalsGetExtraColor(class UObject* WorldContextObject, FName Name, FLinearColor& Value, bool& bExists);
}; // Size: 0x580

class APerSeasonFXOverrideVolume : public ASeasonOverrideVolume
{
    ESeasonEnum FallOverride;                                                         // 0x0290 (size: 0x1)
    int32 FallPhaseOverride;                                                          // 0x0294 (size: 0x4)
    ESeasonEnum WinterOverride;                                                       // 0x0298 (size: 0x1)
    int32 WinterPhaseOverride;                                                        // 0x029C (size: 0x4)
    ESeasonEnum SpringOverride;                                                       // 0x02A0 (size: 0x1)
    int32 SpringPhaseOverride;                                                        // 0x02A4 (size: 0x4)
    ESeasonEnum SummerOverride;                                                       // 0x02A8 (size: 0x1)
    int32 SummerPhaseOverride;                                                        // 0x02AC (size: 0x4)

}; // Size: 0x2B0

class ASeasonFXOverrideVolume : public ASeasonOverrideVolume
{
    ESeasonEnum SeasonOverride;                                                       // 0x0290 (size: 0x1)
    int32 PhaseOverride;                                                              // 0x0294 (size: 0x4)

}; // Size: 0x298

class ASeasonOverrideVolume : public AVolume
{
    float Priority;                                                                   // 0x0288 (size: 0x4)
    bool bEnabled;                                                                    // 0x028C (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x290

class ISeasonOverrideInterface : public IInterface
{
}; // Size: 0x28

class UEnvironmentalGlobalsColorCurveVar : public UEnvironmentalGlobalsColorVar
{
    class UCurveLinearColor* Curve;                                                   // 0x0060 (size: 0x8)
    EEnvironmentalGlobalsValue CurveX;                                                // 0x0068 (size: 0x1)
    EEnvironmentalGlobalsColorVarConversion Conversion;                               // 0x0069 (size: 0x1)
    EEnvironmentalGlobalsColorCurveVarMode Mode;                                      // 0x006A (size: 0x1)

}; // Size: 0x70

class UEnvironmentalGlobalsColorVar : public UEnvironmentalGlobalsVar
{
    FName ParameterName;                                                              // 0x0028 (size: 0x8)
    FEnvironmentalGlobalsColorRunMode RunMode;                                        // 0x0030 (size: 0x28)
    bool bApplyToMaterialParameterCollection;                                         // 0x0058 (size: 0x1)
    bool bApplyToNiagaraParameterCollection;                                          // 0x0059 (size: 0x1)

}; // Size: 0x60

class UEnvironmentalGlobalsCustomScalar : public UEnvironmentalGlobalsScalarVar
{
    class UEnvironmentalGlobalsCustomScalarBase* Scalar;                              // 0x0048 (size: 0x8)

}; // Size: 0x50

class UEnvironmentalGlobalsCustomScalarBase : public UObject
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarConstant : public UEnvironmentalGlobalsCustomScalarBase
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarEnvGlobal : public UEnvironmentalGlobalsCustomScalarModsBase
{
    EEnvironmentalGlobalsValue Value;                                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UEnvironmentalGlobalsCustomScalarExposureExpression : public UEnvironmentalGlobalsCustomScalarModsBase
{
    class UExposureExpressionsScalarValue* Expression;                                // 0x0038 (size: 0x8)

}; // Size: 0x40

class UEnvironmentalGlobalsCustomScalarMod : public UObject
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModCeil : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModClamp : public UEnvironmentalGlobalsCustomScalarMod
{
    float Min;                                                                        // 0x0028 (size: 0x4)
    float Max;                                                                        // 0x002C (size: 0x4)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModCos : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModCurve : public UEnvironmentalGlobalsCustomScalarMod
{
    class UCurveFloat* Curve;                                                         // 0x0028 (size: 0x8)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModDivide : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModDivideBy : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModFloor : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModInverse : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModLerp : public UEnvironmentalGlobalsCustomScalarMod
{
    float ValueAtZero;                                                                // 0x0028 (size: 0x4)
    float ValueAtOne;                                                                 // 0x002C (size: 0x4)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModMax : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModMin : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModMinus : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModMinusBy : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModMultiply : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModOneMinus : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModPlus : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModPower : public UEnvironmentalGlobalsCustomScalarMod
{
    float Exponent;                                                                   // 0x0028 (size: 0x4)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModRaise : public UEnvironmentalGlobalsCustomScalarMod
{
    float Base;                                                                       // 0x0028 (size: 0x4)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModRemap : public UEnvironmentalGlobalsCustomScalarMod
{
    FVector2D InputMinMax;                                                            // 0x0028 (size: 0x8)
    FVector2D OutputMinMax;                                                           // 0x0030 (size: 0x8)

}; // Size: 0x38

class UEnvironmentalGlobalsCustomScalarModRound : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModSaturate : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModSin : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModSingleValue : public UEnvironmentalGlobalsCustomScalarMod
{
    class UEnvironmentalGlobalsCustomScalarBase* Value;                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModSmoothStep : public UEnvironmentalGlobalsCustomScalarMod
{
    float Min;                                                                        // 0x0028 (size: 0x4)
    float Max;                                                                        // 0x002C (size: 0x4)

}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModStepGreater : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModStepLess : public UEnvironmentalGlobalsCustomScalarModSingleValue
{
}; // Size: 0x30

class UEnvironmentalGlobalsCustomScalarModTrunc : public UEnvironmentalGlobalsCustomScalarMod
{
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarModsBase : public UEnvironmentalGlobalsCustomScalarBase
{
    TArray<UEnvironmentalGlobalsCustomScalarMod*> mods;                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UEnvironmentalGlobalsExpsoureCurveFromGlobals : public UExposureExpressionsExposureValue
{
    class UCurveFloat* Curve;                                                         // 0x0028 (size: 0x8)
    EEnvironmentalGlobalsValue CurveX;                                                // 0x0030 (size: 0x1)

}; // Size: 0x38

class UEnvironmentalGlobalsScalarCurveVar : public UEnvironmentalGlobalsScalarVar
{
    class UCurveFloat* Curve;                                                         // 0x0048 (size: 0x8)
    EEnvironmentalGlobalsValue CurveX;                                                // 0x0050 (size: 0x1)
    EEnvironmentalGlobalsScalarConversion Conversion;                                 // 0x0051 (size: 0x1)
    FEnvironmentalGlobalsScalarClamp ClampMinMax;                                     // 0x0054 (size: 0xC)

}; // Size: 0x60

class UEnvironmentalGlobalsScalarExpression : public UEnvironmentalGlobalsScalarVar
{
    class UExposureExpressionsExposureValue* Expression;                              // 0x0048 (size: 0x8)
    EEnvironmentalGlobalsScalarConversion Conversion;                                 // 0x0050 (size: 0x1)

}; // Size: 0x58

class UEnvironmentalGlobalsScalarVar : public UEnvironmentalGlobalsVar
{
    FName ParameterName;                                                              // 0x0028 (size: 0x8)
    FEnvironmentalGlobalsScalarRunMode RunMode;                                       // 0x0030 (size: 0x10)
    bool bApplyToMaterialParameterCollection;                                         // 0x0040 (size: 0x1)
    bool bApplyToNiagaraParameterCollection;                                          // 0x0041 (size: 0x1)

}; // Size: 0x48

class UEnvironmentalGlobalsSeasonPhases : public UDataAsset
{
    int32 FallPhases;                                                                 // 0x0030 (size: 0x4)
    int32 WinterPhases;                                                               // 0x0034 (size: 0x4)
    int32 SpringPhases;                                                               // 0x0038 (size: 0x4)
    int32 SummerPhases;                                                               // 0x003C (size: 0x4)

}; // Size: 0x40

class UEnvironmentalGlobalsVar : public UObject
{
}; // Size: 0x28

class UEnvironmentalGlobalsVars : public UDataAsset
{
    TArray<UEnvironmentalGlobalsVar*> Vars;                                           // 0x0038 (size: 0x10)
    FExposureExpressions GlobalExpressions;                                           // 0x0048 (size: 0xC0)

}; // Size: 0x108

#endif
