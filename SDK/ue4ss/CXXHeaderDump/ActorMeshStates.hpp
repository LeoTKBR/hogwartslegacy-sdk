#ifndef UE4SS_SDK_ActorMeshStates_HPP
#define UE4SS_SDK_ActorMeshStates_HPP

struct FActorMeshSetupAutoDefinition : public FActorMeshSetupDefinition
{
    bool bKeepProcessing;                                                             // 0x0018 (size: 0x1)
    FName Tag;                                                                        // 0x001C (size: 0x8)

}; // Size: 0x28

struct FActorMeshSetupDefinition
{
    class UActorMeshSetupMatch* Condition;                                            // 0x0000 (size: 0x8)
    TArray<UActorMeshSetupProcess*> MeshSetups;                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FActorMeshSetupName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FActorMeshSetupNamedDefinition : public FActorMeshSetupDefinition
{
    FName Name;                                                                       // 0x0018 (size: 0x8)

}; // Size: 0x20

class UActorMeshSetupDefinitions : public UDataAsset
{
    TArray<FActorMeshSetupAutoDefinition> AutoDefinitions;                            // 0x0030 (size: 0x10)
    TArray<FActorMeshSetupNamedDefinition> NamedDefinitions;                          // 0x0040 (size: 0x10)

}; // Size: 0x50

class UActorMeshSetupLibrary : public UBlueprintFunctionLibrary
{

    void ActorMeshSetupRemoveMeshAlwaysIgnore(class UMeshComponent* MeshComponent);
    void ActorMeshSetupRemoveAlwaysIgnore(class AActor* Actor, bool bIncludeChildren);
    void ActorMeshSetupProcessRefresh(class AActor* Actor, bool bIncludeChildren);
    void ActorMeshSetupProcessNamed(class AActor* Actor, FActorMeshSetupName MeshSetup, bool bIncludeChildren);
    void ActorMeshSetupProcessAuto(class AActor* Actor, bool bIncludeChildren);
    void ActorMeshSetupAlwaysIgnoreMesh(class UMeshComponent* MeshComponent);
    void ActorMeshSetupAlwaysIgnore(class AActor* Actor, bool bIncludeChildren);
}; // Size: 0x28

class UActorMeshSetupMatch : public UObject
{
}; // Size: 0x28

class UActorMeshSetupMatchActorClass : public UActorMeshSetupMatch
{
    TSoftClassPtr<AActor> ActorClass;                                                 // 0x0028 (size: 0x28)
    bool bIncludeSubclasses;                                                          // 0x0050 (size: 0x1)

}; // Size: 0x58

class UActorMeshSetupMatchActorClasses : public UActorMeshSetupMatch
{
    TArray<TSoftClassPtr<AActor>> ActorClasses;                                       // 0x0028 (size: 0x10)
    bool bIncludeSubclasses;                                                          // 0x0038 (size: 0x1)

}; // Size: 0x40

class UActorMeshSetupMatchActorHasAnyTag : public UActorMeshSetupMatchActorTags
{
}; // Size: 0x38

class UActorMeshSetupMatchActorHasTag : public UActorMeshSetupMatchActorTag
{
}; // Size: 0x30

class UActorMeshSetupMatchActorNoTag : public UActorMeshSetupMatchActorTag
{
}; // Size: 0x30

class UActorMeshSetupMatchActorTag : public UActorMeshSetupMatch
{
    FName ActorTag;                                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupMatchActorTags : public UActorMeshSetupMatch
{
    TArray<FName> ActorTags;                                                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UActorMeshSetupMatchAnd : public UActorMeshSetupMatch
{
    TArray<UActorMeshSetupMatch*> AND;                                                // 0x0028 (size: 0x10)

}; // Size: 0x38

class UActorMeshSetupMatchCharacter : public UActorMeshSetupMatch
{
}; // Size: 0x28

class UActorMeshSetupMatchFalse : public UActorMeshSetupMatch
{
}; // Size: 0x28

class UActorMeshSetupMatchNot : public UActorMeshSetupMatch
{
    class UActorMeshSetupMatch* Not;                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupMatchOr : public UActorMeshSetupMatch
{
    TArray<UActorMeshSetupMatch*> OR;                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UActorMeshSetupMatchPlayer : public UActorMeshSetupMatch
{
}; // Size: 0x28

class UActorMeshSetupMatchTrue : public UActorMeshSetupMatch
{
}; // Size: 0x28

class UActorMeshSetupMeshFilter : public UObject
{
}; // Size: 0x28

class UActorMeshSetupMeshFilterAnd : public UActorMeshSetupMeshFilter
{
    TArray<UActorMeshSetupMeshFilter*> MeshFilters;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UActorMeshSetupMeshFilterAsset : public UDataAsset
{
    class UActorMeshSetupMeshFilter* MeshFilter;                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

class UActorMeshSetupMeshFilterHasSkeletalMeshAsset : public UActorMeshSetupMeshFilter
{
    TSoftObjectPtr<class USkeletalMesh> MeshAsset;                                    // 0x0028 (size: 0x28)

}; // Size: 0x50

class UActorMeshSetupMeshFilterHasStaticMeshAsset : public UActorMeshSetupMeshFilter
{
    TSoftObjectPtr<class UStaticMesh> MeshAsset;                                      // 0x0028 (size: 0x28)

}; // Size: 0x50

class UActorMeshSetupMeshFilterHasTag : public UActorMeshSetupMeshFilter
{
    FName ComponentTag;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupMeshFilterIsComponentType : public UActorMeshSetupMeshFilter
{
    TSoftClassPtr<UMeshComponent> MeshComponentType;                                  // 0x0028 (size: 0x28)

}; // Size: 0x50

class UActorMeshSetupMeshFilterNot : public UActorMeshSetupMeshFilter
{
    class UActorMeshSetupMeshFilter* MeshFilter;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupMeshFilterNotHasTag : public UActorMeshSetupMeshFilter
{
    FName ComponentTag;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupMeshFilterOr : public UActorMeshSetupMeshFilter
{
    TArray<UActorMeshSetupMeshFilter*> MeshFilters;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UActorMeshSetupMeshFilterStartsWith : public UActorMeshSetupMeshFilter
{
    FString STARTSWITH;                                                               // 0x0028 (size: 0x10)
    TEnumAsByte<ESearchCase::Type> SearchCase;                                        // 0x0038 (size: 0x1)

}; // Size: 0x40

class UActorMeshSetupMeshFilterUseAsset : public UActorMeshSetupMeshFilter
{
    class UActorMeshSetupMeshFilterAsset* FilterAsset;                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupProcess : public UObject
{
}; // Size: 0x28

class UActorMeshSetupProcessAddTag : public UActorMeshSetupProcess
{
    FName ActorTag;                                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupProcessBoundsScale : public UActorMeshSetupProcessFiltered
{
    float BoundsScale;                                                                // 0x0030 (size: 0x4)

}; // Size: 0x38

class UActorMeshSetupProcessCapsuleShadows : public UActorMeshSetupProcessFiltered
{
    bool bCastCapsuleDirectShadow;                                                    // 0x0030 (size: 0x1)
    bool bCastCapsuleIndirectShadow;                                                  // 0x0031 (size: 0x1)
    float CapsuleIndirectShadowMinVisibility;                                         // 0x0034 (size: 0x4)
    bool bCanUsePhysicsCapsulesToShadow;                                              // 0x0038 (size: 0x1)
    bool bForcePhysicsCapsulesToShadow;                                               // 0x0039 (size: 0x1)
    bool bOverride_bCastCapsuleDirectShadow;                                          // 0x003A (size: 0x1)
    bool bOverride_bCastCapsuleIndirectShadow;                                        // 0x003B (size: 0x1)
    bool bOverride_CapsuleIndirectShadowMinVisibility;                                // 0x003C (size: 0x1)

}; // Size: 0x40

class UActorMeshSetupProcessCastShadow : public UActorMeshSetupProcessFiltered
{
    bool bCastShadow;                                                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessContactShadow : public UActorMeshSetupProcessFiltered
{
    bool bCastContactShadow;                                                          // 0x0030 (size: 0x1)
    FName NoContactShadowTag;                                                         // 0x0034 (size: 0x8)

}; // Size: 0x40

class UActorMeshSetupProcessDitheredAlpha : public UActorMeshSetupProcessFiltered
{
    float DitheredAlpha;                                                              // 0x0030 (size: 0x4)

}; // Size: 0x38

class UActorMeshSetupProcessDynamicShadow : public UActorMeshSetupProcessFiltered
{
    bool bCastDynamicShadow;                                                          // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessFiltered : public UActorMeshSetupProcess
{
    class UActorMeshSetupMeshFilter* MeshFilter;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupProcessHiddenShadow : public UActorMeshSetupProcessFiltered
{
    bool bCastHiddenShadow;                                                           // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessIgnoreLightLeaking : public UActorMeshSetupProcessFiltered
{
    bool bIgnoreLightLeakingCorrection;                                               // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessLightingChannelOne : public UActorMeshSetupProcessFiltered
{
    bool bLightingChannelOne;                                                         // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessLightingChannelTwo : public UActorMeshSetupProcessFiltered
{
    bool bLightingChannelTwo;                                                         // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessLightingChannelZero : public UActorMeshSetupProcessFiltered
{
    bool bLightingChannelZero;                                                        // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessLightingChannels : public UActorMeshSetupProcessFiltered
{
    FLightingChannels LightingChannels;                                               // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessReceivesDecals : public UActorMeshSetupProcessFiltered
{
    bool bReceivesDecals;                                                             // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessReceivesWeatherDecals : public UActorMeshSetupProcessFiltered
{
    bool bReceivesWeatherDecals;                                                      // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessRemoveTag : public UActorMeshSetupProcess
{
    FName ActorTag;                                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UActorMeshSetupProcessRenderCustomDepth : public UActorMeshSetupProcessFiltered
{
    bool bRenderCustomDepth;                                                          // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessSelfShadowOnly : public UActorMeshSetupProcessFiltered
{
    bool bSelfShadowOnly;                                                             // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessSetupCharacterShadows : public UActorMeshSetupProcessCapsuleShadows
{
    bool bCastShadow;                                                                 // 0x0040 (size: 0x1)
    bool bCastDynamicShadow;                                                          // 0x0041 (size: 0x1)
    bool bCastStaticShadow;                                                           // 0x0042 (size: 0x1)
    bool bCastContactShadow;                                                          // 0x0043 (size: 0x1)
    FName NoContactShadowTag;                                                         // 0x0044 (size: 0x8)
    bool bOverride_bCastShadow;                                                       // 0x004C (size: 0x1)
    bool bOverride_bCastDynamicShadow;                                                // 0x004D (size: 0x1)
    bool bOverride_bCastStaticShadow;                                                 // 0x004E (size: 0x1)
    bool bOverride_bCastContactShadow;                                                // 0x004F (size: 0x1)

}; // Size: 0x50

class UActorMeshSetupProcessShadowAsTwoSided : public UActorMeshSetupProcessFiltered
{
    bool bCastShadowAsTwoSided;                                                       // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessShadows : public UActorMeshSetupProcessFiltered
{
    bool bCastShadow;                                                                 // 0x0030 (size: 0x1)
    bool bCastDynamicShadow;                                                          // 0x0031 (size: 0x1)
    bool bCastStaticShadow;                                                           // 0x0032 (size: 0x1)
    bool bCastContactShadow;                                                          // 0x0033 (size: 0x1)
    FName NoContactShadowTag;                                                         // 0x0034 (size: 0x8)
    bool bOverride_bCastShadow;                                                       // 0x003C (size: 0x1)
    bool bOverride_bCastDynamicShadow;                                                // 0x003D (size: 0x1)
    bool bOverride_bCastStaticShadow;                                                 // 0x003E (size: 0x1)
    bool bOverride_bCastContactShadow;                                                // 0x003F (size: 0x1)

}; // Size: 0x40

class UActorMeshSetupProcessStaticShadow : public UActorMeshSetupProcessFiltered
{
    bool bCastStaticShadow;                                                           // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessTranslucencySortDistanceOffset : public UActorMeshSetupProcessFiltered
{
    float TranslucencySortDistanceOffset;                                             // 0x0030 (size: 0x4)

}; // Size: 0x38

class UActorMeshSetupProcessTranslucencySortPriority : public UActorMeshSetupProcessFiltered
{
    int32 TranslucencySortPriority;                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

class UActorMeshSetupProcessTreatAsBackgroundForOcclusion : public UActorMeshSetupProcessFiltered
{
    bool bTreatAsBackgroundForOcclusion;                                              // 0x0030 (size: 0x1)

}; // Size: 0x38

class UActorMeshSetupProcessUseAsOccluder : public UActorMeshSetupProcessFiltered
{
    bool bUseAsOccluder;                                                              // 0x0030 (size: 0x1)

}; // Size: 0x38

#endif
