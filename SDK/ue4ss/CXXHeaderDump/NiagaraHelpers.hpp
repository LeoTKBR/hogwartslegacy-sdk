#ifndef UE4SS_SDK_NiagaraHelpers_HPP
#define UE4SS_SDK_NiagaraHelpers_HPP

#include "NiagaraHelpers_enums.hpp"

struct FNiagaraDataInterfaceAkEventInfo
{
    class UAkAudioEvent* AkAudioEvent;                                                // 0x0000 (size: 0x8)
    FName EventName;                                                                  // 0x0008 (size: 0x8)
    FName AttachPointName;                                                            // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FNiagaraHelpersEmitterVariableList : public FNiagaraHelpersVariableList
{
    FName EmitterName;                                                                // 0x0018 (size: 0x8)
    bool bDefaultEnabled;                                                             // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FNiagaraHelpersFullVariableList
{
    FNiagaraHelpersVariableList UserVariables;                                        // 0x0000 (size: 0x18)
    FNiagaraHelpersVariableList SystemVariables;                                      // 0x0018 (size: 0x18)
    TArray<FNiagaraHelpersEmitterVariableList> EmitterVariables;                      // 0x0030 (size: 0x10)
    FNiagaraHelpersVariableValueStore DefaultValues;                                  // 0x0040 (size: 0x230)

}; // Size: 0x270

struct FNiagaraHelpersInitializerBool
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    bool Value;                                                                       // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FNiagaraHelpersInitializerFloat
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FNiagaraHelpersInitializerInteger
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    int32 Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FNiagaraHelpersInitializerLinearColor
{
    FNiagaraHelpersVarNameLinearColor Variable;                                       // 0x0000 (size: 0x8)
    FLinearColor Value;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FNiagaraHelpersInitializerMaterial
{
    FNiagaraHelpersVarNameMaterial Variable;                                          // 0x0000 (size: 0x8)
    class UMaterialInterface* Value;                                                  // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FNiagaraHelpersInitializerRaw
{
    TArray<FNiagaraHelpersInitializerRawFloat> Floats;                                // 0x0000 (size: 0x10)
    TArray<FNiagaraHelpersInitializerRawBool> Bools;                                  // 0x0010 (size: 0x10)
    TArray<FNiagaraHelpersInitializerRawInteger> Integers;                            // 0x0020 (size: 0x10)
    TArray<FNiagaraHelpersInitializerRawLinearColor> LinearColors;                    // 0x0030 (size: 0x10)
    TArray<FNiagaraHelpersInitializerRawVector> Vectors;                              // 0x0040 (size: 0x10)
    TArray<FNiagaraHelpersInitializerRawRotator> Rotators;                            // 0x0050 (size: 0x10)
    TArray<FNiagaraHelpersInitializerRawMaterial> Materials;                          // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FNiagaraHelpersInitializerRawBool
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    bool Value;                                                                       // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FNiagaraHelpersInitializerRawFloat
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FNiagaraHelpersInitializerRawInteger
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    int32 Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FNiagaraHelpersInitializerRawLinearColor
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    FLinearColor Value;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FNiagaraHelpersInitializerRawMaterial
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    class UMaterialInterface* Value;                                                  // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FNiagaraHelpersInitializerRawRotator
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    FRotator Value;                                                                   // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FNiagaraHelpersInitializerRawVector
{
    FName Variable;                                                                   // 0x0000 (size: 0x8)
    FVector Value;                                                                    // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FNiagaraHelpersInitializerRotator
{
    FNiagaraHelpersVarNameQuat Variable;                                              // 0x0000 (size: 0x8)
    FRotator Value;                                                                   // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FNiagaraHelpersInitializerVector
{
    FNiagaraHelpersVarNameVector Variable;                                            // 0x0000 (size: 0x8)
    FVector Value;                                                                    // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FNiagaraHelpersInitializers
{
    TArray<FNiagaraHelpersInitializerFloat> Floats;                                   // 0x0000 (size: 0x10)
    TArray<FNiagaraHelpersInitializerBool> Bools;                                     // 0x0010 (size: 0x10)
    TArray<FNiagaraHelpersInitializerInteger> Integers;                               // 0x0020 (size: 0x10)
    TArray<FNiagaraHelpersInitializerLinearColor> LinearColors;                       // 0x0030 (size: 0x10)
    TArray<FNiagaraHelpersInitializerVector> Vectors;                                 // 0x0040 (size: 0x10)
    TArray<FNiagaraHelpersInitializerRotator> Rotators;                               // 0x0050 (size: 0x10)
    TArray<FNiagaraHelpersInitializerMaterial> Materials;                             // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FNiagaraHelpersPrimFilter
{
    TArray<FName> Primitives;                                                         // 0x0000 (size: 0x10)
    ENiagaraHelpersPrimRule Rule;                                                     // 0x0010 (size: 0x1)
    ENiagaraHelpersPrimMatchMode MatchMode;                                           // 0x0011 (size: 0x1)

}; // Size: 0x18

struct FNiagaraHelpersSystemVariableCache
{
    TMap<TWeakObjectPtr<class UNiagaraSystem>, UNiagaraHelpersFullVariableListCacheEntry*> SystemMap; // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FNiagaraHelpersVarName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FNiagaraHelpersVarNameBool : public FNiagaraHelpersVarName
{
}; // Size: 0x8

struct FNiagaraHelpersVarNameFloat : public FNiagaraHelpersVarName
{
}; // Size: 0x8

struct FNiagaraHelpersVarNameInteger : public FNiagaraHelpersVarName
{
}; // Size: 0x8

struct FNiagaraHelpersVarNameLinearColor : public FNiagaraHelpersVarName
{
}; // Size: 0x8

struct FNiagaraHelpersVarNameMaterial : public FNiagaraHelpersVarName
{
}; // Size: 0x8

struct FNiagaraHelpersVarNameQuat : public FNiagaraHelpersVarName
{
}; // Size: 0x8

struct FNiagaraHelpersVarNameVector : public FNiagaraHelpersVarName
{
}; // Size: 0x8

struct FNiagaraHelpersVariableList
{
    TArray<FNiagaraVariable> Variables;                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FNiagaraHelpersVariableValueStore
{
    TMap<FName, float> Floats;                                                        // 0x0000 (size: 0x50)
    TMap<FName, FLinearColor> LinearColors;                                           // 0x0050 (size: 0x50)
    TMap<FName, bool> Bools;                                                          // 0x00A0 (size: 0x50)
    TMap<FName, int32> Integers;                                                      // 0x00F0 (size: 0x50)
    TMap<FName, FVector> Vectors;                                                     // 0x0140 (size: 0x50)
    TMap<FName, FRotator> Rotators;                                                   // 0x0190 (size: 0x50)
    TMap<FName, UMaterialInterface*> Materials;                                       // 0x01E0 (size: 0x50)

}; // Size: 0x230

struct FNiagaraSystemSpawnAttachedInfo : public FNiagaraSystemSpawnInfo
{
    TEnumAsByte<EAttachLocation::Type> AttachLocation;                                // 0x0048 (size: 0x1)
    FNiagaraSystemSpawnBoundsSpawnRate BoundsSpawnRateAdjustment;                     // 0x004C (size: 0x1C)

}; // Size: 0x70

struct FNiagaraSystemSpawnAttachedInfoOverride : public FNiagaraSystemSpawnInfoOverride
{
    uint8 bOverride_AttachLocation;                                                   // 0x002C (size: 0x1)
    TEnumAsByte<EAttachLocation::Type> AttachLocation;                                // 0x002D (size: 0x1)

}; // Size: 0x30

struct FNiagaraSystemSpawnAttachedPointInfo : public FNiagaraSystemSpawnAttachedInfo
{
    FName AttachPoint;                                                                // 0x0068 (size: 0x8)
    bool bFailOnAttachPointMissing;                                                   // 0x0070 (size: 0x1)
    bool bDeepSearchComponents;                                                       // 0x0071 (size: 0x1)

}; // Size: 0x80

struct FNiagaraSystemSpawnAttachedPointInfoOverride : public FNiagaraSystemSpawnAttachedInfoOverride
{
    uint8 bOverride_AttachPoint;                                                      // 0x0030 (size: 0x1)
    uint8 bOverride_FailOnAttachPointMissing;                                         // 0x0030 (size: 0x1)
    uint8 bOverride_DeepSearchComponents;                                             // 0x0030 (size: 0x1)
    FName AttachPoint;                                                                // 0x0034 (size: 0x8)
    bool bFailOnAttachPointMissing;                                                   // 0x003C (size: 0x1)
    bool bDeepSearchComponents;                                                       // 0x003D (size: 0x1)

}; // Size: 0x40

struct FNiagaraSystemSpawnBoundsSpawnRate
{
    FName SpawnRateVar;                                                               // 0x0000 (size: 0x8)
    float ReferenceMeasure;                                                           // 0x0008 (size: 0x4)
    float LinearPower;                                                                // 0x000C (size: 0x4)
    float MinSpawnRate;                                                               // 0x0010 (size: 0x4)
    float MaxSpawnRate;                                                               // 0x0014 (size: 0x4)
    ENiagaraSpawnBoundsMethod Method;                                                 // 0x0018 (size: 0x1)
    uint8 bUseMinSpawnRate;                                                           // 0x0019 (size: 0x1)
    uint8 bUseMaxSpawnRate;                                                           // 0x0019 (size: 0x1)

}; // Size: 0x1C

struct FNiagaraSystemSpawnInfo
{
    FTransform Transform;                                                             // 0x0010 (size: 0x30)
    bool bAutoActivate;                                                               // 0x0040 (size: 0x1)
    bool bAutoDestroy;                                                                // 0x0041 (size: 0x1)
    bool bPreCullCheck;                                                               // 0x0042 (size: 0x1)
    bool bPooled;                                                                     // 0x0043 (size: 0x1)

}; // Size: 0x50

struct FNiagaraSystemSpawnInfoOverride
{
    uint8 bOverride_LocationOrOffset;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_Rotator;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_Scale;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_bAutoActivate;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_bAutoDestroy;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_bPreCullCheck;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_bPooled;                                                          // 0x0000 (size: 0x1)
    FVector LocationOrOffset;                                                         // 0x0004 (size: 0xC)
    FRotator Rotator;                                                                 // 0x0010 (size: 0xC)
    FVector Scale;                                                                    // 0x001C (size: 0xC)
    bool bAutoActivate;                                                               // 0x0028 (size: 0x1)
    bool bAutoDestroy;                                                                // 0x0029 (size: 0x1)
    bool bPreCullCheck;                                                               // 0x002A (size: 0x1)
    bool bPooled;                                                                     // 0x002B (size: 0x1)

}; // Size: 0x2C

struct FNiagaraSystemSpawnMultiInfo : public FNiagaraSystemSpawnAttachedInfo
{
    FName OverrideMeshVar;                                                            // 0x0068 (size: 0x8)
    FName SpawnRateVar;                                                               // 0x0070 (size: 0x8)
    float SpawnRateCutoffPercentage;                                                  // 0x0078 (size: 0x4)
    ENiagaraHelpersMultiSpawnRateType SpawnRateMethod;                                // 0x007C (size: 0x1)
    bool bCombineBoundsAndMultiSpawnRates;                                            // 0x007D (size: 0x1)

}; // Size: 0x80

struct FNiagaraSystemSpawnMultiSkeletalInfo : public FNiagaraSystemSpawnMultiInfo
{
}; // Size: 0x80

struct FNiagaraSystemSpawnMultiStaticInfo : public FNiagaraSystemSpawnMultiInfo
{
}; // Size: 0x80

class IInterface_NiagaraHelpersInitializer : public IInterface
{
}; // Size: 0x28

class UNiagaraDataInterfaceAkEvent : public UNiagaraDataInterface
{
    class UAkAudioEvent* AkAudioEvent;                                                // 0x0038 (size: 0x8)
    FName EventName;                                                                  // 0x0040 (size: 0x8)
    FName AttachPointName;                                                            // 0x0048 (size: 0x8)

}; // Size: 0x50

class UNiagaraDataInterfaceAkEventPerParticle : public UNiagaraDataInterface
{
    TArray<FNiagaraDataInterfaceAkEventInfo> Events;                                  // 0x0038 (size: 0x10)

}; // Size: 0x48

class UNiagaraDataInterfaceAkRTPC : public UNiagaraDataInterface
{
    TArray<FName> RTPCs;                                                              // 0x0038 (size: 0x10)

}; // Size: 0x48

class UNiagaraDataInterfaceInsideAndWind : public UNiagaraDataInterface
{
}; // Size: 0x38

class UNiagaraHelpers : public UBlueprintFunctionLibrary
{

    void SpawnSystemOnStaticMeshes(class AActor* Actor, class UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnMultiStaticInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents);
    void SpawnSystemOnSkeletalMeshes(class AActor* Actor, class UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnMultiSkeletalInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents);
    void SpawnSystemOnPrimitives(class AActor* Actor, class UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnAttachedInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents);
    void SpawnInWorld(class UObject* WorldContextObject, class UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnInfo SpawnInfo, class UNiagaraComponent*& NiagaraComponent);
    void SpawnAttachedActor(class AActor* Actor, class UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, class UNiagaraComponent*& NiagaraComponent);
    void SpawnAttached(class USceneComponent* SceneComponent, class UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, class UNiagaraComponent*& NiagaraComponent);
    void NPCSetParameterVector(class UNiagaraParameterCollectionInstance* npci, FString ParamName, FVector Value);
    void NPCSetParameterFloat(class UNiagaraParameterCollectionInstance* npci, FString ParamName, float Value);
    void NPCSetParameterColor(class UNiagaraParameterCollectionInstance* npci, FString ParamName, FLinearColor Value);
    void MakePrimFilterPrimitives(ENiagaraHelpersPrimRule Rule, TArray<UPrimitiveComponent*> Primitives, ENiagaraHelpersPrimMatchMode MatchMode);
    void MakePrimFilterPrimitive(ENiagaraHelpersPrimRule Rule, class UPrimitiveComponent* Primitive, ENiagaraHelpersPrimMatchMode MatchMode);
    void MakePrimFilterNames(ENiagaraHelpersPrimRule Rule, TArray<FName> Primitives, ENiagaraHelpersPrimMatchMode MatchMode);
    void MakePrimFilterName(ENiagaraHelpersPrimRule Rule, FName Primitive, ENiagaraHelpersPrimMatchMode MatchMode);
    void GetEmitterNames(class UNiagaraSystem* NiagaraSystem, TArray<FName>& emitterNames, bool includeHidden);
    void ComputeComponentBoundsMeasure(TArray<USceneComponent*> Components, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower);
    void ComputeActorStaticMeshBoundsMeasure(class AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower);
    void ComputeActorSkeletalMeshBoundsMeasure(class AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower);
    void ComputeActorPrimitiveBoundsMeasure(class AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower);
    void ComputeActorMeshBoundsMeasure(class AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower);
    void ActorFindSocketOnComponent(class AActor* Actor, FName SocketName, class USceneComponent*& ComponentWithSocket, bool bDeepSearchComponents);
    void ActorFindBoneOrSocketOnComponent(class AActor* Actor, FName BoneOrSocketName, class USceneComponent*& ComponentWithBoneOrSocket, int32& BoneIndex, bool bDeepSearchComponents);
    void ActorFindBoneOnComponent(class AActor* Actor, FName BoneName, class USkinnedMeshComponent*& ComponentWithBone, int32& BoneIndex, bool bDeepSearchComponents);
    void ActorBestDefaultAttachComponent(class AActor* Actor, class USceneComponent*& AttachComponent);
}; // Size: 0x28

class UNiagaraHelpersFullVariableListCacheEntry : public UObject
{
    class UNiagaraSystem* System;                                                     // 0x0028 (size: 0x8)
    FNiagaraHelpersFullVariableList FullVariableList;                                 // 0x0030 (size: 0x270)
    FDateTime CacheTime;                                                              // 0x02A0 (size: 0x8)
    bool bHaveSetupVariables;                                                         // 0x02A8 (size: 0x1)

}; // Size: 0x2B0

class UNiagaraHelpersFullVariableListCacheEntryDynamic : public UNiagaraHelpersFullVariableListCacheEntry
{
    class UNiagaraComponent* ProbeComponent;                                          // 0x02B0 (size: 0x8)

    void OnFinished();
}; // Size: 0x2C0

class UNiagaraHelpersFullVariableListCacheEntryStatic : public UNiagaraHelpersFullVariableListCacheEntry
{
}; // Size: 0x2B0

class UNiagaraSystemWithVars : public UDataAsset
{
    class UNiagaraSystem* NiagaraSystem;                                              // 0x0038 (size: 0x8)
    FNiagaraHelpersInitializers Overrides;                                            // 0x0040 (size: 0x70)

    void SpawnInWorldWithVars(class UObject* WorldContextObject, FNiagaraSystemSpawnInfo SpawnInfo, class UNiagaraComponent*& NiagaraComponent);
    void SpawnAttachedWithVars(class USceneComponent* SceneComponent, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, class UNiagaraComponent*& NiagaraComponent);
    void SpawnAttachedActorWithVars(class AActor* Actor, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, class UNiagaraComponent*& NiagaraComponent);
    void RefreshDefaults();
    void MultiSpawnOnStaticMeshesWithVars(class AActor* Actor, FNiagaraSystemSpawnMultiStaticInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents);
    void MultiSpawnOnSkeletalMeshesWithVars(class AActor* Actor, FNiagaraSystemSpawnMultiSkeletalInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents);
    void MultiSpawnOnPrimitivesWithVars(class AActor* Actor, FNiagaraSystemSpawnAttachedInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents);
    void ClearOverrides();
}; // Size: 0xB0

#endif
