#ifndef UE4SS_SDK_LerpVolumes_HPP
#define UE4SS_SDK_LerpVolumes_HPP

#include "LerpVolumes_enums.hpp"

struct FBoxBoundsInfo
{
    FVector Center;                                                                   // 0x0000 (size: 0xC)
    FVector Extent;                                                                   // 0x000C (size: 0xC)
    float Radius;                                                                     // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FLerpVolumeInfo
{
    class AVolume* Volume;                                                            // 0x0000 (size: 0x8)
    FVolumeCenterlineSettings Centerline;                                             // 0x0008 (size: 0xC)
    float BlendRadius;                                                                // 0x0014 (size: 0x4)
    float BlendWeight;                                                                // 0x0018 (size: 0x4)
    FBox BoundingBox;                                                                 // 0x001C (size: 0x1C)
    bool bUnbounded;                                                                  // 0x0038 (size: 0x1)

}; // Size: 0x40

struct FLerpVolumeInterpolantInfo
{
    FLerpVolumeInfo Volume;                                                           // 0x0008 (size: 0x40)
    FVector Pos;                                                                      // 0x0048 (size: 0xC)
    float Depth;                                                                      // 0x0054 (size: 0x4)
    float DepthBlend;                                                                 // 0x0058 (size: 0x4)
    float DomainWeightBlend;                                                          // 0x005C (size: 0x4)
    float FinalBlend;                                                                 // 0x0060 (size: 0x4)
    bool bIsCamera;                                                                   // 0x0064 (size: 0x1)

}; // Size: 0x68

struct FLerpVolumesApplyWorldContext
{
    class UWorld* World;                                                              // 0x0000 (size: 0x8)
    class AActor* sender;                                                             // 0x0008 (size: 0x8)
    class AActor* Receiver;                                                           // 0x0010 (size: 0x8)
    TMap<UMaterialParameterCollection*, UMaterialParameterCollectionInstance*> MPCs;  // 0x0018 (size: 0x50)
    TMap<UNiagaraParameterCollection*, UNiagaraParameterCollectionInstance*> NPCs;    // 0x0068 (size: 0x50)
    int32 Mode;                                                                       // 0x00B8 (size: 0x4)

}; // Size: 0xC0

struct FLerpVolumesAudioStateGroupLocation : public FLerpVolumesAudioStateGroupNameBase
{
}; // Size: 0x8

struct FLerpVolumesAudioStateGroupName : public FLerpVolumesAudioStateGroupNameBase
{
}; // Size: 0x8

struct FLerpVolumesAudioStateGroupNameBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FLerpVolumesColor : public FLerpVolumesInterpolantPCs
{
    FLinearColor Value;                                                               // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FLerpVolumesColorName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesInteger : public FLerpVolumesInterpolantPCs
{
    int32 Value;                                                                      // 0x0020 (size: 0x4)
    int32 MinValue;                                                                   // 0x0024 (size: 0x4)
    int32 MaxValue;                                                                   // 0x0028 (size: 0x4)
    uint8 bClampMinValue;                                                             // 0x002C (size: 0x1)
    uint8 bClampMaxValue;                                                             // 0x002C (size: 0x1)

}; // Size: 0x30

struct FLerpVolumesIntegerName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesInterpolantBase
{
    FName HermesMessage;                                                              // 0x0000 (size: 0x8)
    FName WWiseRTPC;                                                                  // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLerpVolumesInterpolantPCs : public FLerpVolumesInterpolantBase
{
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0010 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FLerpVolumesInterpolants
{
    TMap<FName, FLerpVolumesScalar> Scalars;                                          // 0x0000 (size: 0x50)
    TMap<FName, FLerpVolumesInteger> Integers;                                        // 0x0050 (size: 0x50)
    TMap<FName, FLerpVolumesVector> Vectors;                                          // 0x00A0 (size: 0x50)
    TMap<FName, FLerpVolumesUnitDirection> Directions;                                // 0x00F0 (size: 0x50)
    TMap<FName, FLerpVolumesColor> Colors;                                            // 0x0140 (size: 0x50)
    TMap<FName, FLerpVolumesTag> Tags;                                                // 0x0190 (size: 0x50)

}; // Size: 0x1E0

struct FLerpVolumesInterpolantsEvaluator
{
    FLerpVolumesInterpolants Interpolants;                                            // 0x0000 (size: 0x1E0)
    class ULerpVolumesPresistentContextData* ContextData;                             // 0x01E0 (size: 0x8)

}; // Size: 0x1E8

struct FLerpVolumesLevelName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FLerpVolumesRawLevelName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesRemapLevelName
{
    FString InLevelName;                                                              // 0x0000 (size: 0x10)
    FString OutLevelName;                                                             // 0x0010 (size: 0x10)
    bool bExactMatch;                                                                 // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FLerpVolumesReplaceLevelPrefix
{
    FString LevelPrefix;                                                              // 0x0000 (size: 0x10)
    FString ReplaceWith;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FLerpVolumesReplaceLevelSubString
{
    FString LevelSubString;                                                           // 0x0000 (size: 0x10)
    FString ReplaceWith;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FLerpVolumesReplaceLevelSuffix
{
    FString LevelSuffix;                                                              // 0x0000 (size: 0x10)
    FString ReplaceWith;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FLerpVolumesScalar : public FLerpVolumesInterpolantPCs
{
    float Value;                                                                      // 0x0020 (size: 0x4)
    float MinValue;                                                                   // 0x0024 (size: 0x4)
    float MaxValue;                                                                   // 0x0028 (size: 0x4)
    uint8 bClampMinValue;                                                             // 0x002C (size: 0x1)
    uint8 bClampMaxValue;                                                             // 0x002C (size: 0x1)
    uint8 bNormalizeValue;                                                            // 0x002C (size: 0x1)

}; // Size: 0x30

struct FLerpVolumesScalarName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesTag : public FLerpVolumesInterpolantBase
{
    FLerpVolumesTagEntry DefaultValue;                                                // 0x0010 (size: 0x18)
    float AlphaTransition;                                                            // 0x0028 (size: 0x4)
    bool bForceFullHistory;                                                           // 0x002C (size: 0x1)
    bool bOnlySetDefaultWWiseRTPCIfNotEmpty;                                          // 0x002D (size: 0x1)
    TArray<FLerpVolumesTagEntry> History;                                             // 0x0030 (size: 0x10)
    ELerpVolumesTagValueMode DefaultValueMode;                                        // 0x0040 (size: 0x1)
    ELerpVolumesTagValueMode RTPCValueMode;                                           // 0x0041 (size: 0x1)
    ELerpVolumesTagValueMode HermesValueMode;                                         // 0x0042 (size: 0x1)

}; // Size: 0x48

struct FLerpVolumesTagEntry
{
    FString StringValue;                                                              // 0x0000 (size: 0x10)
    FName NameValue;                                                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FLerpVolumesTagName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesUnitDirection : public FLerpVolumesInterpolantPCs
{
    FVector Value;                                                                    // 0x0020 (size: 0xC)

}; // Size: 0x30

struct FLerpVolumesUnitDirectionName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesVector : public FLerpVolumesInterpolantPCs
{
    FVector Value;                                                                    // 0x0020 (size: 0xC)

}; // Size: 0x30

struct FLerpVolumesVectorName : public FLerpVolumesName
{
}; // Size: 0x8

struct FLerpVolumesWorldInfo
{
    class ALerpVolumesSingleton* Singleton;                                           // 0x0000 (size: 0x8)
    TArray<ULerpVolumesLocalEvaluationComponent*> LocalEvaluators;                    // 0x0008 (size: 0x10)
    TArray<TWeakObjectPtr<class UObject>> Volumes;                                    // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FVolumeCenterlineSettings
{
    EVolumeCenterlineMode Mode;                                                       // 0x0000 (size: 0x1)
    float CeilingFlatness;                                                            // 0x0004 (size: 0x4)
    float FloorFlatness;                                                              // 0x0008 (size: 0x4)

}; // Size: 0xC

class ALerpVolume : public AVolume
{
    TArray<ULerpVolumeInterpolant*> Interpolants;                                     // 0x0288 (size: 0x10)
    FVolumeCenterlineSettings Shape;                                                  // 0x0298 (size: 0xC)
    FBlendDomain BlendDomain;                                                         // 0x02A8 (size: 0x38)
    float Priority;                                                                   // 0x02E0 (size: 0x4)
    float BlendRadius;                                                                // 0x02E4 (size: 0x4)
    float BlendWeight;                                                                // 0x02E8 (size: 0x4)
    uint8 bUnbounded;                                                                 // 0x02EC (size: 0x1)
    uint8 bEnabled;                                                                   // 0x02EC (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x2F0

class ALerpVolumeAttached : public AActor
{
    class AVolume* AttachVolume;                                                      // 0x0250 (size: 0x8)
    TArray<ULerpVolumeInterpolant*> Interpolants;                                     // 0x0258 (size: 0x10)
    FVolumeCenterlineSettings Shape;                                                  // 0x0268 (size: 0xC)
    FBlendDomain BlendDomain;                                                         // 0x0278 (size: 0x38)
    float Priority;                                                                   // 0x02B0 (size: 0x4)
    float BlendRadius;                                                                // 0x02B4 (size: 0x4)
    float BlendWeight;                                                                // 0x02B8 (size: 0x4)
    bool bEnabled;                                                                    // 0x02BC (size: 0x1)

    void SetPriority(float NewPriority);
    void Recompute();
}; // Size: 0x2C0

class ALerpVolumesSingleton : public AActor
{
    TArray<ULerpVolumeInterpolant*> Interpolants;                                     // 0x0250 (size: 0x10)
    TArray<ULerpVolumeFinalInterpolant*> FinalInterpolants;                           // 0x0260 (size: 0x10)
    float Priority;                                                                   // 0x0270 (size: 0x4)
    FLerpVolumesInterpolants InterpolantDefaults;                                     // 0x0278 (size: 0x1E0)
    FLerpVolumesInterpolantsEvaluator CurrentState;                                   // 0x0458 (size: 0x1E8)
    FLerpVolumesInterpolantsEvaluator LocalState;                                     // 0x06E8 (size: 0x1E8)
    FVector LastLocalStatePosition;                                                   // 0x08D0 (size: 0xC)
    bool bLastLocalStateValid;                                                        // 0x08DC (size: 0x1)

    void LerpVolumesSetWorldVectorDefault(class UObject* WorldContextObject, FName VariableName, FVector VariableValue);
    void LerpVolumesSetWorldUnitDirectionDefault(class UObject* WorldContextObject, FName VariableName, FVector VariableValue);
    void LerpVolumesSetWorldTagDefaultName(class UObject* WorldContextObject, FName VariableName, FName VariableValue);
    void LerpVolumesSetWorldTagDefault(class UObject* WorldContextObject, FName VariableName, FString VariableValue);
    void LerpVolumesSetWorldScalarDefault(class UObject* WorldContextObject, FName VariableName, float VariableValue);
    void LerpVolumesSetWorldIntegerDefault(class UObject* WorldContextObject, FName VariableName, int32 VariableValue);
    void LerpVolumesSetWorldColorDefault(class UObject* WorldContextObject, FName VariableName, FLinearColor VariableValue);
    void LerpVolumesIsWorldVector(class UObject* WorldContextObject, FName VariableName, bool& bExists);
    void LerpVolumesIsWorldUnitDirection(class UObject* WorldContextObject, FName VariableName, bool& bExists);
    void LerpVolumesIsWorldTag(class UObject* WorldContextObject, FName VariableName, bool& bExists);
    void LerpVolumesIsWorldScalar(class UObject* WorldContextObject, FName VariableName, bool& bExists);
    void LerpVolumesIsWorldInteger(class UObject* WorldContextObject, FName VariableName, bool& bExists);
    void LerpVolumesIsWorldColor(class UObject* WorldContextObject, FName VariableName, bool& bExists);
    void LerpVolumesGetWorldVector(class UObject* WorldContextObject, FName VariableName, FVector& VariableValue);
    void LerpVolumesGetWorldUnitDirection(class UObject* WorldContextObject, FName VariableName, FVector& VariableValue);
    void LerpVolumesGetWorldType(class UObject* WorldContextObject, FName VariableName, ELerpVolumesInterpolantType& VariableType);
    void LerpVolumesGetWorldTag(class UObject* WorldContextObject, FName VariableName, FString& VariableValue, ELerpVolumesGetTagValueMode ValueMode);
    void LerpVolumesGetWorldScalar(class UObject* WorldContextObject, FName VariableName, float& VariableValue);
    void LerpVolumesGetWorldInteger(class UObject* WorldContextObject, FName VariableName, int32& VariableValue);
    void LerpVolumesGetWorldColor(class UObject* WorldContextObject, FName VariableName, FLinearColor& VariableValue);
    void LerpVolumesGetVectorAtPosition(class UObject* WorldContextObject, FVector Position, FName VariableName, FVector& VariableValue);
    void LerpVolumesGetUnitDirectionAtPosition(class UObject* WorldContextObject, FVector Position, FName VariableName, FVector& VariableValue);
    void LerpVolumesGetTagAtPosition(class UObject* WorldContextObject, FVector Position, FName VariableName, FString& VariableValue, ELerpVolumesGetTagValueMode ValueMode);
    void LerpVolumesGetScalarAtPosition(class UObject* WorldContextObject, FVector Position, FName VariableName, float& VariableValue);
    void LerpVolumesGetIntegerAtPosition(class UObject* WorldContextObject, FVector Position, FName VariableName, int32& VariableValue);
    void LerpVolumesGetColorAtPosition(class UObject* WorldContextObject, FVector Position, FName VariableName, FLinearColor& VariableValue);
}; // Size: 0x8E0

class ILerpVolumeInterface : public IInterface
{
}; // Size: 0x28

class ULerpVolumeColorDayNightInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesColorName Name;                                                       // 0x0028 (size: 0x8)
    FLinearColor DayValue;                                                            // 0x0030 (size: 0x10)
    FLinearColor NightValue;                                                          // 0x0040 (size: 0x10)

}; // Size: 0x50

class ULerpVolumeColorIndoorsOutdoorsInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesColorName Name;                                                       // 0x0028 (size: 0x8)
    FLinearColor IndoorsValue;                                                        // 0x0030 (size: 0x10)
    FLinearColor OutdoorsValue;                                                       // 0x0040 (size: 0x10)

}; // Size: 0x50

class ULerpVolumeColorInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesColorName Name;                                                       // 0x0028 (size: 0x8)
    FLinearColor Value;                                                               // 0x0030 (size: 0x10)

}; // Size: 0x40

class ULerpVolumeDefaultInterpolant : public ULerpVolumeTagInterpolantBase
{
}; // Size: 0x30

class ULerpVolumeDiretionToCenterInterpolant : public ULerpVolumeDynamicUnitDirectionInterpolant
{
}; // Size: 0x30

class ULerpVolumeDiretionToWallInterpolant : public ULerpVolumeDynamicUnitDirectionInterpolant
{
}; // Size: 0x30

class ULerpVolumeDistanceFromCenterInterpolant : public ULerpVolumeDistanceMetersInterpolant
{
}; // Size: 0x30

class ULerpVolumeDistanceFromCenterXYInterpolant : public ULerpVolumeDistanceMetersInterpolant
{
}; // Size: 0x30

class ULerpVolumeDistanceFromOppositeWallInterpolant : public ULerpVolumeDistanceFromWallInterpolant
{
}; // Size: 0x30

class ULerpVolumeDistanceFromWallInterpolant : public ULerpVolumeDistanceMetersInterpolant
{
}; // Size: 0x30

class ULerpVolumeDistanceMetersInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesScalarName Name;                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class ULerpVolumeDistanceToCeilingInterpolant : public ULerpVolumeDistanceMetersInterpolant
{
}; // Size: 0x30

class ULerpVolumeDistanceToFloorInterpolant : public ULerpVolumeDistanceMetersInterpolant
{
}; // Size: 0x30

class ULerpVolumeDynamicTagInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)

}; // Size: 0x30

class ULerpVolumeDynamicUnitDirectionInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesUnitDirectionName Name;                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class ULerpVolumeFinalDefaultTagInterpolant : public ULerpVolumeFinalTagInterpolant
{
}; // Size: 0x30

class ULerpVolumeFinalInterpolant : public ULerpVolumeInterpolant
{
}; // Size: 0x28

class ULerpVolumeFinalLastLevelNameInterpolant : public ULerpVolumeFinalTagInterpolant
{
    FLerpVolumesTagName LevelNameInterpolant;                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULerpVolumeFinalLastTagInterpolant : public ULerpVolumeFinalTagInterpolant
{
    FLerpVolumesTagName SourceInterpolant;                                            // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULerpVolumeFinalLastValidTagInterpolant : public ULerpVolumeFinalTagInterpolant
{
}; // Size: 0x30

class ULerpVolumeFinalLevelNameInterpolant : public ULerpVolumeFinalTagInterpolant
{
}; // Size: 0x30

class ULerpVolumeFinalTagInterpolant : public ULerpVolumeFinalInterpolant
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)

}; // Size: 0x30

class ULerpVolumeFullLevelNameInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)
    bool bExhaustiveLevels;                                                           // 0x0030 (size: 0x1)

}; // Size: 0x38

class ULerpVolumeIntegerDayNightInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesIntegerName Name;                                                     // 0x0028 (size: 0x8)
    int32 DayValue;                                                                   // 0x0030 (size: 0x4)
    int32 NightValue;                                                                 // 0x0034 (size: 0x4)

}; // Size: 0x38

class ULerpVolumeIntegerIndoorsOutdoorsInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesIntegerName Name;                                                     // 0x0028 (size: 0x8)
    int32 IndoorsValue;                                                               // 0x0030 (size: 0x4)
    int32 OutdoorsValue;                                                              // 0x0034 (size: 0x4)

}; // Size: 0x38

class ULerpVolumeIntegerInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesIntegerName Name;                                                     // 0x0028 (size: 0x8)
    int32 Value;                                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class ULerpVolumeInterpolant : public UObject
{
}; // Size: 0x28

class ULerpVolumeLevelAudioLocationNameInterpolant : public ULerpVolumeLevelNameInterpolantBase
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)
    FLerpVolumesAudioStateGroupLocation LevelName;                                    // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULerpVolumeLevelNameInterpolant : public ULerpVolumeLevelNameInterpolantBase
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)
    FLerpVolumesLevelName LevelName;                                                  // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULerpVolumeLevelNameInterpolantBase : public ULerpVolumeInterpolant
{
}; // Size: 0x28

class ULerpVolumeManualLevelNameInterpolant : public ULerpVolumeLevelNameInterpolantBase
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)
    FName UseLevelName;                                                               // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULerpVolumeNameInterpolant : public ULerpVolumeTagInterpolantBase
{
    FName Value;                                                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULerpVolumeNameTagInterpolant : public ULerpVolumeDynamicTagInterpolant
{
}; // Size: 0x30

class ULerpVolumeRelativeIntegerInterpolant : public ULerpVolumeIntegerInterpolant
{
}; // Size: 0x38

class ULerpVolumeRelativeScalarInterpolant : public ULerpVolumeScalarInterpolant
{
}; // Size: 0x38

class ULerpVolumeScalarDayNightInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesScalarName Name;                                                      // 0x0028 (size: 0x8)
    float DayValue;                                                                   // 0x0030 (size: 0x4)
    float NightValue;                                                                 // 0x0034 (size: 0x4)

}; // Size: 0x38

class ULerpVolumeScalarIndoorsOutdoorsInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesScalarName Name;                                                      // 0x0028 (size: 0x8)
    float IndoorsValue;                                                               // 0x0030 (size: 0x4)
    float OutdoorsValue;                                                              // 0x0034 (size: 0x4)

}; // Size: 0x38

class ULerpVolumeScalarInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesScalarName Name;                                                      // 0x0028 (size: 0x8)
    float Value;                                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class ULerpVolumeTagDayNightInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)
    FString DayValue;                                                                 // 0x0030 (size: 0x10)
    FString NightValue;                                                               // 0x0040 (size: 0x10)
    FName DayValueName;                                                               // 0x0050 (size: 0x8)
    FName NightValueName;                                                             // 0x0058 (size: 0x8)

}; // Size: 0x60

class ULerpVolumeTagIndoorsOutdoorsInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)
    FString IndoorsValue;                                                             // 0x0030 (size: 0x10)
    FString OutdoorsValue;                                                            // 0x0040 (size: 0x10)
    FName IndoorsValueName;                                                           // 0x0050 (size: 0x8)
    FName OutdoorsValueName;                                                          // 0x0058 (size: 0x8)

}; // Size: 0x60

class ULerpVolumeTagInterpolant : public ULerpVolumeTagInterpolantBase
{
    FString Value;                                                                    // 0x0030 (size: 0x10)
    FName CachedNameValue;                                                            // 0x0040 (size: 0x8)

}; // Size: 0x48

class ULerpVolumeTagInterpolantBase : public ULerpVolumeInterpolant
{
    FLerpVolumesTagName Name;                                                         // 0x0028 (size: 0x8)

}; // Size: 0x30

class ULerpVolumeUnitDirectionDayNightInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesUnitDirectionName Name;                                               // 0x0028 (size: 0x8)
    FVector DayValue;                                                                 // 0x0030 (size: 0xC)
    FVector NightValue;                                                               // 0x003C (size: 0xC)

}; // Size: 0x48

class ULerpVolumeUnitDirectionIndoorsOutdoorsInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesUnitDirectionName Name;                                               // 0x0028 (size: 0x8)
    FVector IndoorsValue;                                                             // 0x0030 (size: 0xC)
    FVector OutdoorsValue;                                                            // 0x003C (size: 0xC)

}; // Size: 0x48

class ULerpVolumeUnitDirectionInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesUnitDirectionName Name;                                               // 0x0028 (size: 0x8)
    FVector Value;                                                                    // 0x0030 (size: 0xC)

}; // Size: 0x40

class ULerpVolumeVectorDayNightInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesVectorName Name;                                                      // 0x0028 (size: 0x8)
    FVector DayValue;                                                                 // 0x0030 (size: 0xC)
    FVector NightValue;                                                               // 0x003C (size: 0xC)

}; // Size: 0x48

class ULerpVolumeVectorIndoorsOutdoorsInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesVectorName Name;                                                      // 0x0028 (size: 0x8)
    FVector IndoorsValue;                                                             // 0x0030 (size: 0xC)
    FVector OutdoorsValue;                                                            // 0x003C (size: 0xC)

}; // Size: 0x48

class ULerpVolumeVectorInterpolant : public ULerpVolumeInterpolant
{
    FLerpVolumesVectorName Name;                                                      // 0x0028 (size: 0x8)
    FVector Value;                                                                    // 0x0030 (size: 0xC)

}; // Size: 0x40

class ULerpVolumesBoundsCacheLevelRemapping : public UDataAsset
{
    TMap<FName, FName> FastLevelNameMap;                                              // 0x0030 (size: 0x50)

    void RebuildAll();
}; // Size: 0x80

class ULerpVolumesFinalTagHistory : public ULerpVolumesPresistentContextDataBase
{
    FLerpVolumesTagEntry Current;                                                     // 0x0028 (size: 0x18)
    FLerpVolumesTagEntry Prior;                                                       // 0x0040 (size: 0x18)

}; // Size: 0x58

class ULerpVolumesLastValidTag : public ULerpVolumesPresistentContextDataBase
{
    FLerpVolumesTagEntry LastValid;                                                   // 0x0028 (size: 0x18)

}; // Size: 0x40

class ULerpVolumesLibrary : public UDataAsset
{
    TEnumAsByte<ECollisionChannel> VolumeCollisionChannel;                            // 0x0030 (size: 0x1)
    FLerpVolumesInterpolants Interpolants;                                            // 0x0038 (size: 0x1E0)
    TArray<ULerpVolumeInterpolant*> DefaultInterpolants;                              // 0x0218 (size: 0x10)
    float DefaultInterpolantsPriority;                                                // 0x0228 (size: 0x4)
    TArray<ULerpVolumeFinalInterpolant*> FinalInterpolants;                           // 0x0230 (size: 0x10)

}; // Size: 0x240

class ULerpVolumesLocalEvaluationComponent : public USceneComponent
{
    float SecondsPerUpdate;                                                           // 0x0218 (size: 0x4)
    float DistanceThreshold;                                                          // 0x021C (size: 0x4)
    bool bUseDistanceThreshold;                                                       // 0x0220 (size: 0x1)
    bool bUpdatesEnabled;                                                             // 0x0221 (size: 0x1)
    FLerpVolumesLocalEvaluationComponentEvaluationDelegate EvaluationDelegate;        // 0x0228 (size: 0x10)
    void LerpVolumesLocalEvaluationDelegate(class ULerpVolumesLocalEvaluationComponent* LerpVolumesLocalEvaluationComponent);
    class ULerpVolumesLibrary* LocalLibrary;                                          // 0x0238 (size: 0x8)
    FLerpVolumesInterpolants LocalInterpolantDefaults;                                // 0x0240 (size: 0x1E0)
    FLerpVolumesInterpolantsEvaluator LocalState;                                     // 0x0420 (size: 0x1E8)
    float UpdateCountdown;                                                            // 0x0608 (size: 0x4)
    FVector LastPosition;                                                             // 0x060C (size: 0xC)
    bool bLastPositionValid;                                                          // 0x0618 (size: 0x1)

    void SetUpdatesEnabled(bool Enable);
    void SetLocalLibrary(class ULerpVolumesLibrary* NewLocalLibrary);
    void IsLocalVector(FName VariableName);
    void IsLocalUnitDirection(FName VariableName);
    void IsLocalTag(FName VariableName);
    void IsLocalScalar(FName VariableName);
    void IsLocalInteger(FName VariableName);
    void IsLocalColor(FName VariableName);
    void GetLocalVector(FName VariableName, FVector& VariableValue);
    void GetLocalUnitDirection(FName VariableName, FVector& VariableValue);
    void GetLocalType(FName VariableName, ELerpVolumesInterpolantType& VariableType);
    void GetLocalTag(FName VariableName, FString& VariableValue);
    void GetLocalScalar(FName VariableName, float& VariableValue);
    void GetLocalInteger(FName VariableName, int32& VariableValue);
    void GetLocalColor(FName VariableName, FLinearColor& VariableValue);
    void ForceUpdate();
    void AreUpdatesEnabled();
}; // Size: 0x620

class ULerpVolumesPresistentContextData : public UObject
{
    TMap<FName, ULerpVolumesPresistentContextDataBase*> DataMap;                      // 0x0028 (size: 0x50)

}; // Size: 0x78

class ULerpVolumesPresistentContextDataBase : public UObject
{
}; // Size: 0x28

#endif
