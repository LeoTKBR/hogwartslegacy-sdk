#ifndef UE4SS_SDK_MaterialPermuter_HPP
#define UE4SS_SDK_MaterialPermuter_HPP

#include "MaterialPermuter_enums.hpp"

struct FActorToHardSwap
{
    TWeakObjectPtr<class AActor> ActorPtr;                                            // 0x0000 (size: 0x8)
    TArray<TWeakObjectPtr<class UMeshComponent>> Meshes;                              // 0x0008 (size: 0x10)
    int32 ProcessMesh;                                                                // 0x0018 (size: 0x4)
    int32 SwapMesh;                                                                   // 0x001C (size: 0x4)
    int32 MaterialsSwapped;                                                           // 0x0020 (size: 0x4)
    uint8 bMeshesInitialized;                                                         // 0x0024 (size: 0x1)
    uint8 bHaveBroadcastSwapped;                                                      // 0x0024 (size: 0x1)
    uint8 bChildrenAreReady;                                                          // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FActorToHardSwapList
{
    TArray<FActorToHardSwap> Actors;                                                  // 0x0000 (size: 0x10)
    int32 Processed;                                                                  // 0x0010 (size: 0x4)
    int32 Swapped;                                                                    // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FBlueprintMaterialSwapMeshStates
{
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FHardSwapBatchComponentSettings
{
    int32 MIDCreatesAllowedPerFrame;                                                  // 0x0000 (size: 0x4)
    int32 MaterialsToSwapPerFrame;                                                    // 0x0004 (size: 0x4)
    bool bDetachAndDestoryWhenDone;                                                   // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FLiveMaterialsLoadedObjects
{
    TSet<UMaterialInterface*> LoadedObjects;                                          // 0x0000 (size: 0x50)
    TMap<UMaterialInterface*, FLiveMaterialsPendingKill> PendingKills;                // 0x0050 (size: 0x50)
    TSet<UMaterialInterface*> LockedObjects;                                          // 0x00A0 (size: 0x50)
    int64 TotalLoadedBytes;                                                           // 0x00F0 (size: 0x8)

}; // Size: 0xF8

struct FLiveMaterialsPendingKill
{
    FTimespan LastTouched;                                                            // 0x0000 (size: 0x8)
    FTimespan DeathDelay;                                                             // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLiveMaterialsPendingLoad
{
}; // Size: 0x10

struct FLiveMaterialsPendingLoads
{
    TMap<FSoftObjectPath, FLiveMaterialsPendingLoad> PendingLoads;                    // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMIDParameters
{
    TArray<FMIDScalarParameter> Scalars;                                              // 0x0000 (size: 0x10)
    TArray<FMIDVectorParameter> Vectors;                                              // 0x0010 (size: 0x10)
    TArray<FMIDTextureParameter> Textures;                                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FMIDScalarParameter
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FMIDTextureParameter
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    class UTexture* Value;                                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FMIDVectorParameter
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FLinearColor Value;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FMasterMaterialAssetSet
{
}; // Size: 0x510

struct FMasterMaterialSet
{
}; // Size: 0x110

struct FMaterialPermuterCopyParameterOverride
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    TArray<TSoftObjectPtr<class UMaterialInterface>> SpecificMaterials;               // 0x0008 (size: 0x10)
    EMaterialPermuterParameterCopy ParameterCopy;                                     // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FMaterialPermuterCopyParameterOverrideBase
{
    EMaterialPermuterParameterCopy ParameterCopy;                                     // 0x0008 (size: 0x1)
    TArray<TSoftObjectPtr<class UMaterialInterface>> SpecificMaterials;               // 0x0010 (size: 0x10)
    bool bOnlySpecificMaterials;                                                      // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FMaterialPermuterCopyParameterOverrideGroup : public FMaterialPermuterCopyParameterOverrideBase
{
    FMaterialPermuterGroupProperty Group;                                             // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FMaterialPermuterCopyParameterOverridePermutation : public FMaterialPermuterCopyParameterOverrideBase
{
    FMaterialPermuterPermutationProperty Permutation;                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FMaterialPermuterCopyParameterOverrides
{
    TArray<FMaterialPermuterCopyParameterOverride> Groups;                            // 0x0000 (size: 0x10)
    TArray<FMaterialPermuterCopyParameterOverride> Permutations;                      // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FMaterialPermuterCopyParameterOverridesSetup
{
    TArray<FMaterialPermuterCopyParameterOverrideGroup> GroupOverrides;               // 0x0000 (size: 0x10)
    TArray<FMaterialPermuterCopyParameterOverridePermutation> PermutationOverrides;   // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FMaterialPermuterGroupProperty : public FMaterialPermuterNameProperty
{
}; // Size: 0x10

struct FMaterialPermuterHardSwapBase
{
    FMaterialPermuterKey Key;                                                         // 0x0000 (size: 0x10)
    FMaterialSwapParametersSimple Parameters;                                         // 0x0010 (size: 0x30)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x0040 (size: 0x10)
    EMaterialPermuterParameterCopy ParameterCopy;                                     // 0x0050 (size: 0x1)
    bool bDisableMIDSharing;                                                          // 0x0051 (size: 0x1)

}; // Size: 0x58

struct FMaterialPermuterHardSwapRules : public FMaterialPermuterHardSwapBase
{
    FMaterialSwapRules Rules;                                                         // 0x0058 (size: 0xE0)

}; // Size: 0x138

struct FMaterialPermuterHardSwapSimple : public FMaterialPermuterHardSwapBase
{
    bool bIncludeChildren;                                                            // 0x0058 (size: 0x1)

}; // Size: 0x60

struct FMaterialPermuterInstanceHandCraftedKeySet
{
    TMap<FName, TSoftObjectPtr<class UMaterialInterface>> PerKey;                     // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMaterialPermuterInstanceHandCraftedKeySetList
{
    TMap<FName, FMaterialPermuterInstanceHandCraftedList> PerKey;                     // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMaterialPermuterInstanceHandCraftedList
{
    TArray<TSoftObjectPtr<class UMaterialInterface>> Materials;                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FMaterialPermuterInstanceHandCraftedUIPair
{
    TSoftObjectPtr<class UMaterialInterface> MaterialInstance;                        // 0x0000 (size: 0x28)
    TSoftObjectPtr<class UMaterialInterface> HandCrafted;                             // 0x0028 (size: 0x28)

}; // Size: 0x50

struct FMaterialPermuterInstanceHandCraftedUISet
{
    FMaterialPermuterKeyProperty Key;                                                 // 0x0000 (size: 0x10)
    TArray<FMaterialPermuterInstanceHandCraftedUIPair> Pairs;                         // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FMaterialPermuterKey
{
    FName Group;                                                                      // 0x0000 (size: 0x8)
    FName SubType;                                                                    // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FMaterialPermuterKeyCache
{
    TMap<FName, FMaterialPermuterKey> Map;                                            // 0x0000 (size: 0x50)
    TArray<FMaterialPermuterKeyCached> Cache;                                         // 0x0050 (size: 0x10)
    bool bSorted;                                                                     // 0x0060 (size: 0x1)

}; // Size: 0x68

struct FMaterialPermuterKeyCached : public FMaterialPermuterKey
{
    FName CachedHash;                                                                 // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FMaterialPermuterKeyMap
{
    TArray<FName> SubTypes;                                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FMaterialPermuterKeyProperty : public FMaterialPermuterNameProperty
{
}; // Size: 0x10

struct FMaterialPermuterLoadTriggerProperty : public FMaterialPermuterNameProperty
{
}; // Size: 0x10

struct FMaterialPermuterLoadingBundleAndSwapTarget
{
    TArray<AActor*> ActorsToSwap;                                                     // 0x0000 (size: 0x10)
    FMaterialSwapParameters InitialParameters;                                        // 0x0010 (size: 0x50)
    EMaterialPermuterLoadingBundleAndSwapType SwapType;                               // 0x0060 (size: 0x1)
    FHardSwapBatchComponentSettings HardSwapBatchSettings;                            // 0x0064 (size: 0xC)

}; // Size: 0x70

struct FMaterialPermuterLoadingBundleAndSwapWeakTarget
{
    TArray<TWeakObjectPtr<class AActor>> ActorsToSwap;                                // 0x0000 (size: 0x10)
    FMaterialSwapParameters InitialParameters;                                        // 0x0010 (size: 0x50)
    EMaterialPermuterLoadingBundleAndSwapType SwapType;                               // 0x0060 (size: 0x1)
    FHardSwapBatchComponentSettings HardSwapBatchSettings;                            // 0x0064 (size: 0xC)

}; // Size: 0x70

struct FMaterialPermuterLoadingBundleList
{
    TArray<TWeakObjectPtr<class UMaterialPermuterLoadingBundle>> Bundles;             // 0x0000 (size: 0x10)
    TArray<TWeakObjectPtr<class UMaterialPermuterLoadingBundle>> QueuedBundles;       // 0x0010 (size: 0x10)
    TArray<TWeakObjectPtr<class UMaterialPermuterLoadingBundle>> RemoveBundles;       // 0x0020 (size: 0x10)
    bool bProcessing;                                                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FMaterialPermuterLoadingGroupStrategy
{
    FMaterialPermuterGroupProperty Group;                                             // 0x0000 (size: 0x10)
    FMaterialPermuterLoadingStrategy Strategy;                                        // 0x0010 (size: 0x14)

}; // Size: 0x28

struct FMaterialPermuterLoadingPermutationStrategy
{
    FMaterialPermuterPermutationProperty Permutation;                                 // 0x0000 (size: 0x10)
    FMaterialPermuterLoadingStrategy Strategy;                                        // 0x0010 (size: 0x14)

}; // Size: 0x28

struct FMaterialPermuterLoadingStrategies
{
    TMap<FName, FMaterialPermuterLoadingStrategy> Strategies;                         // 0x0000 (size: 0x50)
    FMaterialPermuterLoadingStrategy DefaultStrategy;                                 // 0x0050 (size: 0x14)
    TArray<TSoftObjectPtr<class UMaterialInterface>> ManualPreloads;                  // 0x0068 (size: 0x10)
    EMaterialPermuterLoadingPriority ManualPreloadPriority;                           // 0x0078 (size: 0x1)

}; // Size: 0x80

struct FMaterialPermuterLoadingStrategiesSetup
{
    TArray<FMaterialPermuterLoadingGroupStrategy> GroupStrategies;                    // 0x0000 (size: 0x10)
    TArray<FMaterialPermuterLoadingPermutationStrategy> PermutationStrategies;        // 0x0010 (size: 0x10)
    FMaterialPermuterLoadingStrategy DefaultStrategy;                                 // 0x0020 (size: 0x14)
    TArray<TSoftObjectPtr<class UMaterialInterface>> ManualPreloads;                  // 0x0038 (size: 0x10)
    EMaterialPermuterLoadingPriority ManualPreloadPriority;                           // 0x0048 (size: 0x1)

}; // Size: 0x50

struct FMaterialPermuterLoadingStrategy
{
    FMaterialPermuterLoadingStrategyTrigger Trigger;                                  // 0x0000 (size: 0xC)
    EMaterialPermuterLoadType Type;                                                   // 0x000C (size: 0x1)
    EMaterialPermuterLoadingPriority Priority;                                        // 0x000D (size: 0x1)
    float PurgeTime;                                                                  // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FMaterialPermuterLoadingStrategyTrigger
{
    FName Trigger;                                                                    // 0x0000 (size: 0x8)
    EMaterialPermuterLoadingPriority TriggerPriority;                                 // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FMaterialPermuterLoadingTriggerSemaphone
{
    TArray<TWeakObjectPtr<class UObject>> Requests;                                   // 0x0000 (size: 0x10)
    int32 LastCount;                                                                  // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FMaterialPermuterLoadingTriggers
{
    TMap<FName, FMaterialPermuterLoadingTriggerSemaphone> Triggers;                   // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMaterialPermuterMIDCache
{
    TMap<UMaterialInterface*, FMaterialPermuterMIDCacheEntry> Cache;                  // 0x0000 (size: 0x50)
    bool bEnable;                                                                     // 0x0050 (size: 0x1)
    float TTLSeconds;                                                                 // 0x0054 (size: 0x4)

}; // Size: 0x58

struct FMaterialPermuterMIDCacheEntry
{
    TMap<UMaterialInterface*, FMaterialPermuterMIDCacheTemplate> Templates;           // 0x0000 (size: 0x50)
    FDateTime Touched;                                                                // 0x0050 (size: 0x8)

}; // Size: 0x58

struct FMaterialPermuterMIDCacheTemplate
{
    class UMaterialInstanceDynamic* Template;                                         // 0x0000 (size: 0x8)
    FDateTime Touched;                                                                // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FMaterialPermuterMaterialAssetIndex
{
    class UMaterialPermuterLoadingStrategiesAsset* LoadingStrategies;                 // 0x0000 (size: 0x8)
    FMaterialPermuterLoadingStrategy DefaultStrategy;                                 // 0x0008 (size: 0x14)
    TArray<FMaterialPermuterMaterialAssetIndexEntry> assets;                          // 0x0020 (size: 0x10)
    int32 OnAsset;                                                                    // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FMaterialPermuterMaterialAssetIndexEntry
{
    TSoftObjectPtr<class UMaterial> Material;                                         // 0x0000 (size: 0x28)
    TSoftObjectPtr<class UMaterialInterface> Asset;                                   // 0x0028 (size: 0x28)
    FName Hash;                                                                       // 0x0050 (size: 0x8)

}; // Size: 0x58

struct FMaterialPermuterMaterialMap
{
    TSoftObjectPtr<class UMaterialInterface> DefaultMaterial;                         // 0x0000 (size: 0x28)
    TMap<TSoftObjectPtr<class UMaterial>, FMaterialPermuterMaterialMapPermutation> MaterialMap; // 0x0028 (size: 0x50)

}; // Size: 0x78

struct FMaterialPermuterMaterialMapPermutation
{
    TSoftObjectPtr<class UMaterialInterface> PermutedMaterial;                        // 0x0000 (size: 0x28)
    TSoftObjectPtr<class UMaterial> PermutedMasterMaterial;                           // 0x0028 (size: 0x28)

}; // Size: 0x50

struct FMaterialPermuterNameProperty
{
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FMaterialPermuterParameterSet
{
    TArray<FName> Scalars;                                                            // 0x0000 (size: 0x10)
    TArray<FName> Vectors;                                                            // 0x0010 (size: 0x10)
    TArray<FName> Textures;                                                           // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FMaterialPermuterParameterSetGroup
{
    TMap<TSoftObjectPtr<class UMaterialInterface>, FMaterialPermuterParameterSet> ParameterMap; // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMaterialPermuterPermutationProperty : public FMaterialPermuterNameProperty
{
}; // Size: 0x10

struct FMaterialPermuterSwapTracker
{
    TMap<TWeakObjectPtr<class UMeshComponent>, TWeakObjectPtr<class UObject>> ActiveSwaps; // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMaterialSwapActorFadeStates
{
}; // Size: 0xD0

struct FMaterialSwapActorRules
{
    FMaterialSwapObjectRules ObjectFilter;                                            // 0x0000 (size: 0x20)
    FMaterialSwapActorTypeRules TypeFilter;                                           // 0x0020 (size: 0x5)
    FMaterialSwapActorTagRules TagFilter;                                             // 0x0028 (size: 0x18)

}; // Size: 0x40

struct FMaterialSwapActorTagRules : public FMaterialSwapObjectTagRules
{
}; // Size: 0x18

struct FMaterialSwapActorTypeRules
{
    EMaterialSwapRulesTypeMode Players;                                               // 0x0000 (size: 0x1)
    EMaterialSwapRulesTypeMode Characters;                                            // 0x0001 (size: 0x1)
    EMaterialSwapRulesTypeMode Pawns;                                                 // 0x0002 (size: 0x1)
    EMaterialSwapRulesTypeMode Moveable;                                              // 0x0003 (size: 0x1)
    EMaterialSwapRulesTypeMode Stationary;                                            // 0x0004 (size: 0x1)

}; // Size: 0x5

struct FMaterialSwapCachedTransformSourceBone
{
    TWeakObjectPtr<class USkinnedMeshComponent> SkinnedMesh;                          // 0x0000 (size: 0x8)
    int32 BoneIndex;                                                                  // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FMaterialSwapCachedTransformSourceComponent
{
    TWeakObjectPtr<class USceneComponent> Component;                                  // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FMaterialSwapComponentHandle
{
}; // Size: 0x10

struct FMaterialSwapDependentRules
{
    uint8 bComponentChildren;                                                         // 0x0000 (size: 0x1)
    uint8 bDirectChildren;                                                            // 0x0000 (size: 0x1)
    uint8 bAttachedChildren;                                                          // 0x0000 (size: 0x1)
    uint8 bLimitDepth;                                                                // 0x0000 (size: 0x1)
    FMaterialSwapActorRules ActorRules;                                               // 0x0008 (size: 0x40)
    int32 MaxDepth;                                                                   // 0x0048 (size: 0x4)

}; // Size: 0x50

struct FMaterialSwapFadeSettings
{
    FMaterialSwapKeyUI Swap;                                                          // 0x0000 (size: 0x110)
    FName OpacityParameter;                                                           // 0x0110 (size: 0x8)
    bool bUseAutoRefreshSwap;                                                         // 0x0118 (size: 0x1)

}; // Size: 0x120

struct FMaterialSwapInfo : public FMaterialSwapInfoBase
{
    EMaterialSwapPriority Priority;                                                   // 0x0008 (size: 0x1)
    EMaterialSwapInfoTyoe SwapType;                                                   // 0x0009 (size: 0x1)
    FName Group;                                                                      // 0x000C (size: 0x8)
    FName SubType;                                                                    // 0x0014 (size: 0x8)
    class UMaterialInterface* MaterialOverride;                                       // 0x0020 (size: 0x8)
    TArray<UMaterialInterface*> MaterialOverrides;                                    // 0x0028 (size: 0x10)
    EMaterialPermuterParameterCopy ParameterCopy;                                     // 0x0038 (size: 0x1)
    FMaterialSwapRules Rules;                                                         // 0x0040 (size: 0xE0)
    FMaterialSwapParameters InitialParameters;                                        // 0x0120 (size: 0x50)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x0170 (size: 0x10)

}; // Size: 0x180

struct FMaterialSwapInfoBase
{
}; // Size: 0x8

struct FMaterialSwapInfoInPlaceMIDs : public FMaterialSwapInfoInPlaceMIDsBase
{
    EMaterialSwapPriority Priority;                                                   // 0x0008 (size: 0x1)
    FMaterialSwapRules Rules;                                                         // 0x0010 (size: 0xE0)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x00F0 (size: 0x10)

}; // Size: 0x100

struct FMaterialSwapInfoInPlaceMIDsBase : public FMaterialSwapInfoBase
{
}; // Size: 0x8

struct FMaterialSwapInfoOverrideMaterial : public FMaterialSwapInfoOverrideMaterialBase
{
    class UMaterialInterface* MaterialOverride;                                       // 0x0008 (size: 0x8)
    EMaterialSwapPriority Priority;                                                   // 0x0010 (size: 0x1)
    FMaterialSwapRules Rules;                                                         // 0x0018 (size: 0xE0)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x00F8 (size: 0x10)
    EMaterialPermuterParameterCopy ParameterCopy;                                     // 0x0108 (size: 0x1)

}; // Size: 0x110

struct FMaterialSwapInfoOverrideMaterialBase : public FMaterialSwapInfoBase
{
}; // Size: 0x8

struct FMaterialSwapInfoOverrideMaterials : public FMaterialSwapInfoBase
{
    TArray<UMaterialInterface*> MaterialOverrides;                                    // 0x0008 (size: 0x10)
    EMaterialSwapPriority Priority;                                                   // 0x0018 (size: 0x1)
    FMaterialSwapRules Rules;                                                         // 0x0020 (size: 0xE0)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x0100 (size: 0x10)
    EMaterialPermuterParameterCopy ParameterCopy;                                     // 0x0110 (size: 0x1)

}; // Size: 0x118

struct FMaterialSwapKey : public FMaterialSwapKeyBase
{
    FMaterialPermuterKey Key;                                                         // 0x0008 (size: 0x10)
    EMaterialSwapPriority Priority;                                                   // 0x0018 (size: 0x1)
    FMaterialSwapRules Rules;                                                         // 0x0020 (size: 0xE0)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x0100 (size: 0x10)

}; // Size: 0x110

struct FMaterialSwapKeyBase : public FMaterialSwapInfoBase
{
}; // Size: 0x8

struct FMaterialSwapKeyUI : public FMaterialSwapKeyBase
{
    FMaterialPermuterKeyProperty Permutation;                                         // 0x0008 (size: 0x10)
    EMaterialSwapPriority Priority;                                                   // 0x0018 (size: 0x1)
    FMaterialSwapRules Rules;                                                         // 0x0020 (size: 0xE0)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x0100 (size: 0x10)

}; // Size: 0x110

struct FMaterialSwapMeshRules
{
    FMaterialSwapObjectRules ObjectFilter;                                            // 0x0000 (size: 0x20)
    FMaterialSwapMeshTypeRules TypeFilter;                                            // 0x0020 (size: 0x9)
    FMaterialSwapMeshTagRules TagFilter;                                              // 0x0030 (size: 0x18)

}; // Size: 0x48

struct FMaterialSwapMeshStatesAndData
{
    TArray<UMaterialSwapMeshState*> States;                                           // 0x0000 (size: 0x10)
    TArray<UMaterialSwapMeshStateData*> Data;                                         // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FMaterialSwapMeshTagRules : public FMaterialSwapObjectTagRules
{
}; // Size: 0x18

struct FMaterialSwapMeshTypeRules
{
    EMaterialSwapRulesTypeMode Static;                                                // 0x0000 (size: 0x1)
    EMaterialSwapRulesTypeMode Skeletal;                                              // 0x0001 (size: 0x1)
    EMaterialSwapRulesTypeMode Instanced;                                             // 0x0002 (size: 0x1)
    EMaterialSwapRulesTypeMode Spline;                                                // 0x0003 (size: 0x1)
    EMaterialSwapRulesTypeMode Moveable;                                              // 0x0004 (size: 0x1)
    EMaterialSwapRulesTypeMode Stationary;                                            // 0x0005 (size: 0x1)
    EMaterialSwapRulesTypeMode ReceivesDecals;                                        // 0x0006 (size: 0x1)
    EMaterialSwapRulesTypeMode ReceivesWeatherDecals;                                 // 0x0007 (size: 0x1)
    EMaterialSwapRulesTypeMode RenderCustomDepth;                                     // 0x0008 (size: 0x1)

}; // Size: 0x9

struct FMaterialSwapObjectRules
{
    EMaterialSwapRulesObjects Rule;                                                   // 0x0000 (size: 0x1)
    TArray<FName> Objects;                                                            // 0x0008 (size: 0x10)
    EMaterialSwapRulesObjectMatchMode MatchMode;                                      // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FMaterialSwapObjectTagRules
{
    TArray<FName> Tags;                                                               // 0x0000 (size: 0x10)
    EMaterialSwapRulesObjects Rule;                                                   // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FMaterialSwapParameters : public FMaterialSwapParametersSimple
{
    TArray<FMaterialSwapTransformedPosition> TransformedPositions;                    // 0x0030 (size: 0x10)
    TArray<FMaterialSwapTransformedVector> TransformedVectors;                        // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FMaterialSwapParametersSimple
{
    TArray<FMaterialSwapScalarParameter> Scalars;                                     // 0x0000 (size: 0x10)
    TArray<FMaterialSwapVectorParameter> Vectors;                                     // 0x0010 (size: 0x10)
    TArray<FMaterialSwapTextureParameter> Textures;                                   // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FMaterialSwapRules
{
    FMaterialSwapMeshRules MeshRules;                                                 // 0x0000 (size: 0x48)
    FMaterialSwapActorRules ActorRules;                                               // 0x0048 (size: 0x40)
    FMaterialSwapDependentRules DependentRules;                                       // 0x0088 (size: 0x50)
    bool bFailOnNoMatches;                                                            // 0x00D8 (size: 0x1)

}; // Size: 0xE0

struct FMaterialSwapScalarParameter
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FMaterialSwapSharedMIDCache
{
    TMap<UMaterialInterface*, FMaterialSwapSharedMIDCacheEntry> Map;                  // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMaterialSwapSharedMIDCacheEntry
{
    class UMaterialInstanceDynamic* Mid;                                              // 0x0000 (size: 0x8)
    FCachedMIDParameters CachedParameters;                                            // 0x0008 (size: 0x20)

}; // Size: 0x28

struct FMaterialSwapSphereSelectionActor
{
    double LastTouched;                                                               // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FMaterialSwapSphereSelectionMesh
{
    class UMaterialSwap* MaterialSwap;                                                // 0x0000 (size: 0x8)
    double LastTouched;                                                               // 0x0008 (size: 0x8)
    FVector4 SwapSphereMaterialParameter;                                             // 0x0010 (size: 0x10)
    bool bIsSwappable;                                                                // 0x0020 (size: 0x1)

}; // Size: 0x30

struct FMaterialSwapTextureParameter
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    class UTexture* Value;                                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FMaterialSwapTransformedParameter
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FVector Value;                                                                    // 0x0008 (size: 0xC)
    FName TransformSource;                                                            // 0x0014 (size: 0x8)
    ETransformedParameterSource TransformType;                                        // 0x001C (size: 0x1)
    FMaterialSwapCachedTransformSourceBone CachedBone;                                // 0x0020 (size: 0xC)
    FMaterialSwapCachedTransformSourceComponent CachedComponent;                      // 0x002C (size: 0x8)

}; // Size: 0x34

struct FMaterialSwapTransformedPosition : public FMaterialSwapTransformedParameter
{
}; // Size: 0x34

struct FMaterialSwapTransformedVector : public FMaterialSwapTransformedParameter
{
}; // Size: 0x34

struct FMaterialSwapVectorParameter
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FLinearColor Value;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FMeshMaterialSwap
{
    TArray<FMeshSwappedMaterial> SwappedMaterials;                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FMeshSwappedMaterial
{
    FCachedMIDParameters CachedParameters;                                            // 0x0000 (size: 0x20)
    class UMaterialInterface* OriginalMaterial;                                       // 0x0020 (size: 0x8)
    class UMaterialInstanceDynamic* SwapMID;                                          // 0x0028 (size: 0x8)
    int16 Index;                                                                      // 0x0030 (size: 0x2)
    int16 flags;                                                                      // 0x0032 (size: 0x2)

}; // Size: 0x38

struct FSimpleDataSetPendingLoad
{
    FSoftObjectPath UniqueId;                                                         // 0x0000 (size: 0x18)
    FDateTime Started;                                                                // 0x0018 (size: 0x8)

}; // Size: 0x30

class AMaterialPermuterSingleton : public AActor
{
    class UMaterialPermuterLibrary* Library;                                          // 0x0248 (size: 0x8)
    class UMaterialPermuterLiveMaterials* LiveMaterials;                              // 0x0250 (size: 0x8)
    FMaterialPermuterMIDCache MIDCache;                                               // 0x0258 (size: 0x58)
    FMaterialPermuterSwapTracker ActiveSwaps;                                         // 0x02B0 (size: 0x50)
    FTimerHandle ActiveSwapsUpdateTimerHandle;                                        // 0x0300 (size: 0x8)
    FMaterialSwapActorFadeStates ActorFadeStates;                                     // 0x0308 (size: 0xD0)

    void SetLoadingTrigger(class UObject* TriggerOwner, FName Trigger);
    void ProhibitActorFade(class AActor* Actor, bool bProhibit);
    void PauseAllActorFading(class UObject* WorldContextObject, bool bPause);
    void LoadingTriggerSet(FName Trigger, bool& bSet);
    void IsLoadingTriggerSet(class UObject* TriggerOwner, FName Trigger, bool& bSet);
    void IsAllActorFadingPaused(class UObject* WorldContextObject);
    void IsActorFadeProhibited(class AActor* Actor);
    void GetTriggerPropertyName(FMaterialPermuterLoadTriggerProperty TriggerProperty);
    void ClearLoadingTrigger(class UObject* TriggerOwner, FName Trigger);
}; // Size: 0x3D8

class AMaterialPreLoadKeysActor : public AActor
{
    TArray<FMaterialPermuterKeyProperty> MaterialPermuterKeys;                        // 0x0248 (size: 0x10)
    EMaterialPermuterLoadingPriority Priority;                                        // 0x0258 (size: 0x1)
    bool bStaticLoad;                                                                 // 0x0259 (size: 0x1)
    TArray<UMaterialInterface*> PreLoadedMaterials;                                   // 0x0260 (size: 0x10)
    TArray<UMaterialInterface*> DynamicallyLoadedMaterials;                           // 0x0270 (size: 0x10)
    class UMaterialPermuterLoadingBundle* LoadingBundle;                              // 0x0280 (size: 0x8)

    void BuildPreLoads();
}; // Size: 0x288

class AMaterialPreLoadKeysActorListActor : public AMaterialPreLoadKeysActor
{
    TArray<AActor*> ForActors;                                                        // 0x0288 (size: 0x10)
    bool bAttachedChildren;                                                           // 0x0298 (size: 0x1)
    bool bComponentChildren;                                                          // 0x0299 (size: 0x1)

}; // Size: 0x2A0

class AMaterialPreLoadKeysAllActor : public AMaterialPreLoadKeysActor
{
}; // Size: 0x288

class IMaterialParametersInterface : public IInterface
{

    void SetVectorParameter(FName Name, FVector Value);
    void SetVector4Parameter(FName Name, FVector4 Value);
    void SetTextureParameter(FName Name, class UTexture* Value);
    void SetSimpleParameters(const FMaterialSwapParametersSimple& Parameters);
    void SetScalarParameter(FName Name, float Value);
    void SetColorParameter(FName Name, FLinearColor Value);
}; // Size: 0x28

class IMaterialPermuterUnswapInterface : public IInterface
{
}; // Size: 0x28

class UHardSwapBatchComponent : public UActorComponent
{
    FHardSwapBatchComponentOnDoneDelegate OnDoneDelegate;                             // 0x00D8 (size: 0x10)
    void HardSwapBatchComponentDoneDynamicDelegate(class UHardSwapBatchComponent* HardSwapBatchComponent);
    FHardSwapBatchComponentOnActorSwappedDelegate OnActorSwappedDelegate;             // 0x00E8 (size: 0x10)
    void HardSwapBatchComponentActorSwappedDynamicDelegate(class UHardSwapBatchComponent* HardSwapBatchComponent, class AActor* Actor, int32 MaterialSwaps);
    class UMaterialPermuterLibrary* Library;                                          // 0x0128 (size: 0x8)
    FMaterialPermuterHardSwapBase HardSwap;                                           // 0x0130 (size: 0x58)
    FHardSwapBatchComponentSettings Settings;                                         // 0x0188 (size: 0xC)
    FMaterialSwapSharedMIDCache MIDCache;                                             // 0x0198 (size: 0x50)
    EHardSwapBatchComponentState State;                                               // 0x01F8 (size: 0x1)
    FActorToHardSwapList ActorsToSwap;                                                // 0x0200 (size: 0x18)

    void SetTextureParameter(FName Name, class UTexture* Value);
    void SetScalarParameter(FName Name, float Value);
    void SetColorParameter(FName Name, FLinearColor Value);
    void GetActorsToSwap(TArray<AActor*>& ActorsToSwapList);
}; // Size: 0x218

class UHardSwapBatchComponentRules : public UHardSwapBatchComponent
{
    FMaterialPermuterHardSwapRules HardSwapRules;                                     // 0x0218 (size: 0x138)

    void CreateHardSwapBatchComponentWithRules(class AActor* Owner, FMaterialPermuterHardSwapRules HardSwapSetup, TArray<AActor*> Actors, FHardSwapBatchComponentSettings BatchSettings, class UHardSwapBatchComponentRules*& HardSwapBatchComponent);
}; // Size: 0x350

class UHardSwapBatchComponentSimple : public UHardSwapBatchComponent
{
    FMaterialPermuterHardSwapSimple HardSwapSimple;                                   // 0x0218 (size: 0x60)

    void CreateHardSwapBatchComponent(class AActor* Owner, FMaterialPermuterHardSwapSimple HardSwapSetup, TArray<AActor*> Actors, FHardSwapBatchComponentSettings BatchSettings, class UHardSwapBatchComponentSimple*& HardSwapBatchComponent);
}; // Size: 0x278

class UMIDBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void SetMIDParametersVector(FMIDParameters& Parameters, FMIDVectorParameter Vector);
    void SetMIDParametersTexture(FMIDParameters& Parameters, FMIDTextureParameter Texture);
    void SetMIDParametersScalar(FMIDParameters& Parameters, FMIDScalarParameter Scalar);
    void PrimitiveCreateMIDs(class UPrimitiveComponent* Component);
    void PrimitiveApplyMIDParameters(class UPrimitiveComponent* Component, const FMIDParameters& Parameters, bool bAutoCreateMIDs);
    void MIDParametersIsEmpty(const FMIDParameters& ParameterSet, bool& bIsEmpty);
    void MakeMIDVectorParameter(FName Name, FLinearColor Vector);
    void MakeMIDTextureParameter(FName Name, class UTexture* Texture);
    void MakeMIDScalarParameter(FName Name, float Scalar);
    void MakeMIDParametersVector(FMIDVectorParameter Vector);
    void MakeMIDParametersTexture(FMIDTextureParameter Texture);
    void MakeMIDParametersScalar(FMIDScalarParameter Scalar);
    void MakeMIDParameters(const TArray<FMIDScalarParameter>& Scalars, const TArray<FMIDVectorParameter>& Vectors, const TArray<FMIDTextureParameter>& Textures);
    void EmptyMIDParameters(FMIDParameters& ParameterSet);
    void CombineMIDParameters(FMIDParameters A, FMIDParameters b);
    void ApplyMIDParameters(class UMaterialInstanceDynamic* Mid, const FMIDParameters& Parameters);
    void ActorCreateMIDs(class AActor* Actor, bool bIncludeChildActors);
    void ActorApplyMIDParameters(class AActor* Actor, const FMIDParameters& Parameters, bool bIncludeChildActors, bool bAutoCreateMIDs);
}; // Size: 0x28

class UMasterMaterialSetBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void RemoveFromMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, class UMaterialInterface* Material);
    void MasterMaterialSetToAssets(const FMasterMaterialSet& MaterialSet, TArray<TSoftObjectPtr<class UMaterial>>& MasterMaterialAssets);
    void MasterMaterialSetNum(const FMasterMaterialSet& MaterialMasterSet, int32& NumMaterials);
    void MasterMaterialSetIsEmpty(const FMasterMaterialSet& MaterialMasterSet, bool& bIsEmpty);
    void MasterMaterialSetContains(const FMasterMaterialSet& MaterialMasterSet, class UMaterialInterface* Material);
    void MakePermutationPropertyKey(FMaterialPermuterPermutationProperty PermutationProperty);
    void MakeMeshMasterMaterialSet(class UMeshComponent* Mesh);
    void MakeMeshesMasterMaterialSet(TArray<UMeshComponent*> Meshes);
    void MakeMaterialPermuterKey(FName KeyHash);
    void MakeMasterMaterialSet(TArray<UMaterialInterface*> Materials);
    void MakeMasterMaterialAssetSet(const FMasterMaterialSet& MaterialMasterSet);
    void MakeKey(FMaterialPermuterKey& Key, FName Group, FName SubType);
    void MakeGroupPropertyKey(FMaterialPermuterGroupProperty GroupProperty);
    void MakeActorsRulesMasterMaterialSet(TArray<AActor*> Actors, FMaterialSwapRules Rules);
    void MakeActorsMasterMaterialSet(TArray<AActor*> Actors, bool bAttachedChildren, bool bComponentChildren);
    void MakeActorRulesMasterMaterialSet(class AActor* Actor, FMaterialSwapRules Rules);
    void MakeActorMasterMaterialSet(class AActor* Actor, bool bAttachedChildren, bool bComponentChildren);
    void KeyIsValid(FMaterialPermuterKey Key, bool& bIsValid);
    void KeyHasSubType(FMaterialPermuterKey Key, bool& bHasSubType);
    void KeyGetSubType(FMaterialPermuterKey Key, FName& SubType);
    void KeyGetGroup(FMaterialPermuterKey Key, FName& Group);
    void GetPermutationPropertyName(FMaterialPermuterPermutationProperty PermutationProperty);
    void GetMaterialPermuterKeyName(FMaterialPermuterKey Key);
    void GetGroupPropertyName(FMaterialPermuterGroupProperty GroupProperty);
    void CreateMasterMaterialAssetSet(TArray<TSoftObjectPtr<class UMaterial>> MaterialAssets);
    void CombineMasterMaterialSets(const FMasterMaterialSet& A, const FMasterMaterialSet& b, FMasterMaterialSet& Combined);
    void AppendMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, const FMasterMaterialSet& Add);
    void AppendActorToMasterMaterialSetWithRules(FMasterMaterialSet& MaterialMasterSet, class AActor* Actor, FMaterialSwapRules Rules);
    void AppendActorToMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, class AActor* Actor, bool bAttachedChildren, bool bComponentChildren);
    void AppendActorsToMasterMaterialSetWithRules(FMasterMaterialSet& MaterialMasterSet, TArray<AActor*> Actors, FMaterialSwapRules Rules);
    void AppendActorsToMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, TArray<AActor*> Actors, bool bAttachedChildren, bool bComponentChildren);
    void AddToMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, class UMaterialInterface* Material);
}; // Size: 0x28

class UMaterialPermuter : public UBlueprintFunctionLibrary
{

    void MaterialPermuterSetBaseMaterial(class UMeshComponent* Mesh, int32 Index, class UMaterialInterface* Material, bool& Success);
    void MaterialPermuterPrepareSetBaseMaterials(class UMeshComponent* Mesh, bool& Success);
    void MaterialPermuterIsMeshSwapped(class UMeshComponent* Mesh, bool& bIsSwapped);
    void MaterialPermuterGetMeshSwapOwner(class UMeshComponent* Mesh, class UObject*& SwapOwner);
    void MaterialPermuterClearMeshSwap(class UMeshComponent* Mesh, bool& bSuccess);
    void MaterialPermuterClearAllSwaps(class AActor* Actor, bool& bSuccess);
}; // Size: 0x28

class UMaterialPermuterBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void SimpleMaterialSwapParametersIsEmpty(const FMaterialSwapParametersSimple& ParameterSet, bool& bIsEmpty);
    void SimpleMaterialSwapParametersDump(FMaterialSwapParametersSimple ParameterSet, FString Delimiter);
    void SimpleCombineMaterialSwapParameters(FMaterialSwapParametersSimple A, FMaterialSwapParametersSimple b);
    void SetSimpleMaterialSwapParametersVector(FMaterialSwapParametersSimple& Parameters, FMaterialSwapVectorParameter Vector);
    void SetSimpleMaterialSwapParametersTexture(FMaterialSwapParametersSimple& Parameters, FMaterialSwapTextureParameter Texture);
    void SetSimpleMaterialSwapParametersScalar(FMaterialSwapParametersSimple& Parameters, FMaterialSwapScalarParameter Scalar);
    void SetMaterialSwapTransformedPairClosestBone(FMaterialSwapParameters& Parameters, class AActor* Actor, FName PositionParameterName, FName VectorParameterName, FVector WorldPosition, FVector WorldVector);
    void SetMaterialSwapParametersVector(FMaterialSwapParameters& Parameters, FMaterialSwapVectorParameter Vector);
    void SetMaterialSwapParametersTransformedVector(FMaterialSwapParameters& Parameters, FMaterialSwapTransformedVector TransformedVector);
    void SetMaterialSwapParametersTransformedPosition(FMaterialSwapParameters& Parameters, FMaterialSwapTransformedPosition TransformedPosition);
    void SetMaterialSwapParametersTexture(FMaterialSwapParameters& Parameters, FMaterialSwapTextureParameter Texture);
    void SetMaterialSwapParametersScalar(FMaterialSwapParameters& Parameters, FMaterialSwapScalarParameter Scalar);
    void MaterialSwapParametersIsEmpty(const FMaterialSwapParameters& ParameterSet, bool& bIsEmpty);
    void MaterialSwapParametersDump(FMaterialSwapParameters ParameterSet, FString Delimiter);
    void MakeSimpleMaterialSwapParametersVector(FMaterialSwapVectorParameter Vector);
    void MakeSimpleMaterialSwapParametersTexture(FMaterialSwapTextureParameter Texture);
    void MakeSimpleMaterialSwapParametersScalar(FMaterialSwapScalarParameter Scalar);
    void MakeSimpleMaterialSwapParameters(TArray<FMaterialSwapScalarParameter> Scalars, TArray<FMaterialSwapVectorParameter> Vectors, TArray<FMaterialSwapTextureParameter> Textures);
    void MakeMaterialSwapTransformedVectorClosestBone(class AActor* Actor, FName ParameterName, FVector WorldPosition, FVector WorldVector);
    void MakeMaterialSwapTransformedVector(class AActor* Actor, FName ParameterName, FVector Vector, ETransformedParameterSpace Space, FName TransformSource, ETransformedParameterSource TransformType);
    void MakeMaterialSwapTransformedPositionClosestBone(class AActor* Actor, FName ParameterName, FVector WorldPosition);
    void MakeMaterialSwapTransformedPosition(class AActor* Actor, FName ParameterName, FVector Position, ETransformedParameterSpace Space, FName TransformSource, ETransformedParameterSource TransformType);
    void MakeMaterialSwapTransformedPairClosestBone(class AActor* Actor, FName PositionParameterName, FName VectorParameterName, FVector WorldPosition, FVector WorldVector);
    void MakeMaterialSwapParametersVector(FMaterialSwapVectorParameter Vector);
    void MakeMaterialSwapParametersTexture(FMaterialSwapTextureParameter Texture);
    void MakeMaterialSwapParametersScalar(FMaterialSwapScalarParameter Scalar);
    void MakeMaterialSwapParametersFromSimple(FMaterialSwapParametersSimple Parameters);
    void MakeMaterialSwapParametersFromNotSimple(FMaterialSwapParameters Parameters);
    void MakeMaterialSwapParameters(const TArray<FMaterialSwapScalarParameter>& Scalars, const TArray<FMaterialSwapVectorParameter>& Vectors, const TArray<FMaterialSwapTextureParameter>& Textures, const TArray<FMaterialSwapTransformedPosition>& TransformedPositions, const TArray<FMaterialSwapTransformedVector>& TransformedVectors);
    void EmptySimpleMaterialSwapParameters(FMaterialSwapParametersSimple& ParameterSet);
    void EmptyMaterialSwapParameters(FMaterialSwapParameters& ParameterSet);
    void CombineSimpleMaterialSwapParameters(FMaterialSwapParameters A, FMaterialSwapParametersSimple b);
    void CombineMaterialSwapParameters(FMaterialSwapParameters A, FMaterialSwapParameters b);
}; // Size: 0x28

class UMaterialPermuterDynamicTrigger : public UObject
{
}; // Size: 0x28

class UMaterialPermuterDynamicTriggerFall : public UMaterialPermuterDynamicTriggerNamed
{
}; // Size: 0x38

class UMaterialPermuterDynamicTriggerNamed : public UMaterialPermuterDynamicTrigger
{
    FMaterialPermuterLoadTriggerProperty Trigger;                                     // 0x0028 (size: 0x10)

}; // Size: 0x38

class UMaterialPermuterDynamicTriggerSpring : public UMaterialPermuterDynamicTriggerNamed
{
}; // Size: 0x38

class UMaterialPermuterDynamicTriggerSummer : public UMaterialPermuterDynamicTriggerNamed
{
}; // Size: 0x38

class UMaterialPermuterDynamicTriggerWinter : public UMaterialPermuterDynamicTriggerNamed
{
}; // Size: 0x38

class UMaterialPermuterHardSwap : public UBlueprintFunctionLibrary
{

    void SwapFromdHardSwapCacheWithRules(class AActor* Actor, FMaterialPermuterHardSwapRules Swap, const FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped);
    void SwapFromdHardSwapCache(class AActor* Actor, FMaterialPermuterHardSwapSimple Swap, const FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped);
    void SwapActorsFromdHardSwapCacheWithRules(TArray<AActor*> Actors, FMaterialPermuterHardSwapRules Swap, const FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped);
    void SwapActorsFromdHardSwapCache(TArray<AActor*> Actors, FMaterialPermuterHardSwapSimple Swap, const FMaterialSwapSharedMIDCache& HardSwapCache, int32& MaterialsSwapped);
    void SetMIDArrayVectorParameter(const TArray<UMaterialInstanceDynamic*> MaterialInstanceDynamics, FName Parameter, FLinearColor Value);
    void SetMIDArrayScalarParameter(const TArray<UMaterialInstanceDynamic*> MaterialInstanceDynamics, FName Parameter, float Value);
    void HardSwapCacheToMaterials(const FMaterialSwapSharedMIDCache& HardSwapCache, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics);
    void HardSwapActorWithRulesNoMIDs(class AActor* Actor, FMaterialPermuterHardSwapRules Swap, int32& MaterialsSwapped, bool bForceLoadMaterials);
    void HardSwapActorWithRules(class AActor* Actor, FMaterialPermuterHardSwapRules Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials);
    void HardSwapActorsWithRules(TArray<AActor*> Actors, FMaterialPermuterHardSwapRules Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials);
    void HardSwapActors(TArray<AActor*> Actors, FMaterialPermuterHardSwapSimple Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials);
    void HardSwapActorNoMIDs(class AActor* Actor, FMaterialPermuterHardSwapSimple Swap, int32& MaterialsSwapped, bool bForceLoadMaterials);
    void HardSwapActor(class AActor* Actor, FMaterialPermuterHardSwapSimple Swap, int32& MaterialsSwapped, TArray<UMaterialInstanceDynamic*>& MaterialInstanceDynamics, bool bForceLoadMaterials);
    void BuildHardSwapCacheWithRules(class AActor* Actor, FMaterialPermuterHardSwapRules Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials);
    void BuildHardSwapCacheForActorsWithRules(TArray<AActor*> Actors, FMaterialPermuterHardSwapRules Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials);
    void BuildHardSwapCacheForActors(TArray<AActor*> Actors, FMaterialPermuterHardSwapSimple Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials);
    void BuildHardSwapCache(class AActor* Actor, FMaterialPermuterHardSwapSimple Swap, FMaterialSwapSharedMIDCache& HardSwapCache, bool bForceLoadMaterials);
}; // Size: 0x28

class UMaterialPermuterInstanceHandCraftedLibrary : public UDataAsset
{
    TMap<TSoftObjectPtr<class UMaterialInterface>, FMaterialPermuterInstanceHandCraftedKeySet> HandCraftedMap; // 0x0030 (size: 0x50)
    TMap<TSoftObjectPtr<class UMaterial>, FMaterialPermuterInstanceHandCraftedKeySetList> HandCraftedMasterMap; // 0x0080 (size: 0x50)

    void Build();
}; // Size: 0xD0

class UMaterialPermuterKeyBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void MaterialPermuterKeySplit(FMaterialPermuterKey Key, FName& Group, FName& SubType);
    void MaterialPermuterKeyIsValid(FMaterialPermuterKey Key, bool& bValid);
    void MaterialPermuterKeyDropdownSplit(FMaterialPermuterKeyProperty KeyDropdown, FName& Group, FName& SubType);
    void MaterialPermuterKeyDropdownIsValid(FMaterialPermuterKeyProperty KeyDropdown, bool& bValid);
    void MakeMaterialPermuterKeyHashString(FMaterialPermuterKey Key);
    void MakeMaterialPermuterKeyHash(FMaterialPermuterKey Key);
    void MakeMaterialPermuterKeyFromKeyDropdown(FMaterialPermuterKeyProperty KeyDropdown);
    void MakeMaterialPermuterKeyFromGroupSubType(FName Group, FName SubType);
    void MakeMaterialPermuterKeyDropdownHashString(FMaterialPermuterKeyProperty KeyDropdown);
    void MakeMaterialPermuterKeyDropdownHash(FMaterialPermuterKeyProperty KeyDropdown);
}; // Size: 0x28

class UMaterialPermuterLibrary : public UDataAsset
{
    class UMaterialPermuterInstanceHandCraftedLibrary* InstanceHandCraftedLibrary;    // 0x0030 (size: 0x8)
    bool bEnableMIDCache;                                                             // 0x0038 (size: 0x1)
    float MIDCacheTimeoutSeconds;                                                     // 0x003C (size: 0x4)
    TMap<FName, FMaterialPermuterMaterialMap> Permutations;                           // 0x0040 (size: 0x50)
    class UMaterialPermuterLoadingStrategiesAsset* LoadingStrategiesAsset;            // 0x0090 (size: 0x8)
    FMaterialPermuterCopyParameterOverrides CopyParameterOverrides;                   // 0x0098 (size: 0x20)
    TMap<FName, FMaterialPermuterKeyMap> ValidPermutations;                           // 0x00B8 (size: 0x50)
    FMaterialPermuterKeyCache KeyCache;                                               // 0x0108 (size: 0x68)

}; // Size: 0x170

class UMaterialPermuterLiveMaterials : public UObject
{
    FMaterialPermuterLoadingTriggers Triggers;                                        // 0x0030 (size: 0x50)
    FMaterialPermuterLoadingBundleList Bundles;                                       // 0x0080 (size: 0x38)
    FMaterialPermuterMaterialAssetIndex Index;                                        // 0x00B8 (size: 0x38)
    FLiveMaterialsLoadedObjects LoadedObjects;                                        // 0x00F0 (size: 0xF8)
    FLiveMaterialsPendingLoads PendingLoads;                                          // 0x01E8 (size: 0x50)
    TArray<TSoftObjectPtr<class UMaterialInterface>> Missing;                         // 0x0238 (size: 0x10)
    TArray<TWeakObjectPtr<class UWorld>> HasBegunPlayWorlds;                          // 0x0248 (size: 0x10)

}; // Size: 0x258

class UMaterialPermuterLoadingBundle : public UActorComponent
{
    TSet<TSoftObjectPtr<class UMaterialInterface>> assets;                            // 0x00D0 (size: 0x50)
    TArray<UMaterialInterface*> LoadedAssets;                                         // 0x0120 (size: 0x10)
    TArray<TSoftObjectPtr<class UMaterialInterface>> MissingAssets;                   // 0x0130 (size: 0x10)
    FMaterialPermuterLoadingBundleOnBundleLoadedDelegate OnBundleLoadedDelegate;      // 0x0140 (size: 0x10)
    void MaterialPermuterLoadingBundleLoadedDynamicDelegate(class UMaterialPermuterLoadingBundle* Bundle);
    FMaterialPermuterLoadingBundleOnBundlePercentLoadedDelegate OnBundlePercentLoadedDelegate; // 0x0150 (size: 0x10)
    void MaterialPermuterLoadingBundlePercentageDynamicDelegate(class UMaterialPermuterLoadingBundle* Bundle, float PercentLoaded);
    EMaterialPermuterLoadingPriority Priority;                                        // 0x0190 (size: 0x1)
    EMaterialPermuterLoadingBundleState State;                                        // 0x0191 (size: 0x1)
    FTimespan StartTime;                                                              // 0x0198 (size: 0x8)
    int32 TimeWarnings;                                                               // 0x01A0 (size: 0x4)
    float LastPercentageBroadcast;                                                    // 0x01A4 (size: 0x4)

    void ValidBundle(bool& bValid);
    void GetWorldBundleOwner(class UObject* WorldContextObject);
    void GetPercentageLoaded(float& Loaded);
    void FullyLoaded(bool& bIsFullyLoaded);
    void CreateMaterialSetBundleForOwnerOnly(class AActor* Owner, EMaterialPermuterLoadingPriority Priority, bool bAttachedChildren, bool bComponentChildren);
    void CreateMaterialSetBundle(class AActor* Owner, const FMasterMaterialAssetSet& MaterialAssetSet, EMaterialPermuterLoadingPriority Priority);
    void CreateKeysMaterialSetBundle(class AActor* Owner, TArray<FMaterialPermuterKey> Keys, const FMasterMaterialAssetSet& MaterialAssetSet, EMaterialPermuterLoadingPriority Priority);
    void CreateKeysBundleForOwnerOnly(class AActor* Owner, TArray<FMaterialPermuterKey> Keys, EMaterialPermuterLoadingPriority Priority, bool bAttachedChildren, bool bComponentChildren);
    void CreateKeysBundle(class AActor* Owner, TArray<FMaterialPermuterKey> Keys, EMaterialPermuterLoadingPriority Priority);
    void CreateKeyMaterialSetBundle(class AActor* Owner, FMaterialPermuterKey Key, const FMasterMaterialAssetSet& MaterialAssetSet, EMaterialPermuterLoadingPriority Priority);
    void CreateKeyBundleForOwnerOnly(class AActor* Owner, FMaterialPermuterKey Key, EMaterialPermuterLoadingPriority Priority, bool bAttachedChildren, bool bComponentChildren);
    void CreateKeyBundle(class AActor* Owner, FMaterialPermuterKey Key, EMaterialPermuterLoadingPriority Priority);
}; // Size: 0x1A8

class UMaterialPermuterLoadingBundleAndSwap : public UMaterialPermuterLoadingBundle
{
    FMaterialPermuterLoadingBundleAndSwapOnActorSwapDelegate OnActorSwapDelegate;     // 0x01B0 (size: 0x10)
    void MaterialPermuterLoadingBundleAndSwapStateDynamicDelegate(const class UMaterialPermuterLoadingBundleAndSwap* Bundle, class AActor* Actor, bool bSwapped);
    FMaterialSwapKeyUI MaterialSwapInfo;                                              // 0x01D8 (size: 0x110)
    EMaterialPermuterLoadingBundleAndSwapState MaterialSwapState;                     // 0x02E8 (size: 0x1)
    TArray<UMaterialSwap*> RawMaterialSwaps;                                          // 0x02F0 (size: 0x10)
    TArray<TWeakObjectPtr<class UMaterialSwapComponent>> MaterialSwapComponents;      // 0x0300 (size: 0x10)
    TArray<TWeakObjectPtr<class UHardSwapBatchComponent>> HardSwapBatchComponents;    // 0x0310 (size: 0x10)

    void SetTextureParameter(FName Name, class UTexture* Value);
    void SetScalarParameter(FName Name, float Value);
    void SetColorParameter(FName Name, FLinearColor Value);
    void ReleaseRawMaterialSwaps(bool bUnswap);
    void HasRawMaterialSwaps(int32& RawMaterialsSwapCount);
    void GetMaterialSwapState(EMaterialPermuterLoadingBundleAndSwapState& CurrentSwapState);
    void GetMaterialSwapKey(FMaterialPermuterKey& Key);
}; // Size: 0x320

class UMaterialPermuterLoadingBundleAndSwapMulti : public UMaterialPermuterLoadingBundleAndSwap
{
    TArray<FMaterialPermuterLoadingBundleAndSwapWeakTarget> TargetsToSwap;            // 0x0320 (size: 0x10)

    void CreateAndSwapMultiTargets(class AActor* Owner, FMaterialSwapKeyUI SwapInfo, TArray<FMaterialPermuterLoadingBundleAndSwapTarget> SwapTargets, EMaterialPermuterLoadingPriority LoadPriority);
    void CreateAndSwapMultiTarget(class AActor* Owner, FMaterialSwapKeyUI SwapInfo, FMaterialPermuterLoadingBundleAndSwapTarget SwapTarget, EMaterialPermuterLoadingPriority LoadPriority);
}; // Size: 0x330

class UMaterialPermuterLoadingBundleAndSwapOwner : public UMaterialPermuterLoadingBundleAndSwap
{
    FMaterialSwapParameters InitialSwapParameters;                                    // 0x0320 (size: 0x50)
    EMaterialPermuterLoadingBundleAndSwapType SwapType;                               // 0x0370 (size: 0x1)
    FHardSwapBatchComponentSettings HardSwapBatchSettings;                            // 0x0374 (size: 0xC)

    void CreateAndSwapOwner(class AActor* Owner, FMaterialSwapKeyUI SwapInfo, FMaterialSwapParameters InitialParameters, EMaterialPermuterLoadingBundleAndSwapType MaterialSwapType, EMaterialPermuterLoadingPriority LoadPriority);
}; // Size: 0x380

class UMaterialPermuterLoadingStrategiesAsset : public UDataAsset
{
    TArray<UMaterialPermuterDynamicTrigger*> DynamicLoadingTriggers;                  // 0x0030 (size: 0x10)
    FMaterialPermuterLoadingStrategies Built;                                         // 0x0040 (size: 0x80)

    void BuildLoadingStrategies();
}; // Size: 0xC0

class UMaterialSwap : public UObject
{
    FMaterialPermuterKey Key;                                                         // 0x0038 (size: 0x10)
    EMaterialSwapPriority Priority;                                                   // 0x0048 (size: 0x1)

    void SetVectorParameter(FName Name, FVector Value);
    void SetVector4Parameter(FName Name, FVector4 Value);
    void SetTextureParameter(FName Name, class UTexture* Value);
    void SetScalarParameter(FName Name, float Value);
    void SetColorParameter(FName Name, FLinearColor Value);
}; // Size: 0x50

class UMaterialSwapActor : public UMaterialSwapMeshPoolBase
{
    TWeakObjectPtr<class AActor> SwappedActor;                                        // 0x00C0 (size: 0x8)
    TArray<UMaterialSwapActor*> DependentSwaps;                                       // 0x00C8 (size: 0x10)
    TWeakObjectPtr<class UMaterialSwapActor> RootSwap;                                // 0x00D8 (size: 0x8)
    EMaterialSwapRefreshType RefreshType;                                             // 0x00E0 (size: 0x1)

}; // Size: 0xE8

class UMaterialSwapComponent : public UActorComponent
{
    class UMaterialSwap* MaterialSwap;                                                // 0x00D8 (size: 0x8)
    TWeakObjectPtr<class UMeshComponent> SpecificMeshComponent;                       // 0x00E0 (size: 0x8)

    void ValidSwap();
    void Swapped();
    void SetVectorParameter(FName Name, FVector Value);
    void SetVector4Parameter(FName Name, FVector4 Value);
    void SetTextureParameter(FName Name, class UTexture* Value);
    void SetScalarParameter(FName Name, float Value);
    void SetParameters(const FMaterialSwapParameters& Params);
    void SetColorParameter(FName Name, FLinearColor Value);
    void RestartSwap();
    void NewSwapAdvanced(const FMaterialSwapInfo& SwapInfo);
    void NewSwap(EMaterialSwapPriority Priority, FName Group, FName SubType);
    void HasMaterialSwap(class AActor* Actor, bool& bHasMaterialSwap);
    void GetMaterialSwap(class AActor* Actor, class UMaterialSwapComponent*& MaterialSwapComponent);
    void GetCurrentHandle();
    void EndSwap(bool AllowRestart, bool ReleaseSwap);
    void DestroySwapComponent(class UMaterialSwapComponent* MaterialSwapComponent, bool bUnswap);
    void DestroySwap(class AActor* Actor, bool unswap);
    void CreateSwapAdvanced(class AActor* Actor, class UMaterialSwapComponent*& MaterialSwapComponent, const FMaterialSwapInfo& SwapInfo, bool bAlwaysCreateNewComponent);
    void CreateSwap(class AActor* Actor, class UMaterialSwapComponent*& MaterialSwapComponent, EMaterialSwapPriority Priority, FName Group, FName SubType);
    void CreateMeshSwap(class UMeshComponent* MeshComponent, class UMaterialSwapComponent*& MaterialSwapComponent, const FMaterialSwapInfo& SwapInfo, bool bAlwaysCreateNewComponent);
}; // Size: 0xE8

class UMaterialSwapComponentAutoRefresh : public UMaterialSwapComponent
{
    FMaterialSwapParameters Parameters;                                               // 0x00E8 (size: 0x50)
    class UMaterialSwapInfoObjectBase* SavedSwapInfo;                                 // 0x0138 (size: 0x8)

    void HasAutoRefreshMaterialSwap(class AActor* Actor, bool& bHasMaterialSwap);
    void GetAutoRefreshMaterialSwap(class AActor* Actor, class UMaterialSwapComponentAutoRefresh*& MaterialSwapAutoRefreshComponent);
    void CreateSwapAutoRefresh(class AActor* Actor, class UMaterialSwapComponentAutoRefresh*& MaterialSwapComponent, EMaterialSwapPriority Priority, FName Group, FName SubType);
    void CreateSwapAdvancedAutoRefresh(class AActor* Actor, class UMaterialSwapComponentAutoRefresh*& MaterialSwapComponent, const FMaterialSwapInfo& SwapInfo);
}; // Size: 0x140

class UMaterialSwapInfoInPlaceMIDsObject : public UMaterialSwapInfoObject
{
    FMaterialSwapInfoInPlaceMIDs SwapInfo;                                            // 0x0028 (size: 0x100)

}; // Size: 0x128

class UMaterialSwapInfoMaterialPermuterKeyObject : public UMaterialSwapInfoObjectBase
{
    FMaterialSwapKey SwapInfo;                                                        // 0x0028 (size: 0x110)

}; // Size: 0x138

class UMaterialSwapInfoMaterialPermuterKeyUIObject : public UMaterialSwapInfoObject
{
    FMaterialSwapKeyUI SwapInfo;                                                      // 0x0028 (size: 0x110)

}; // Size: 0x138

class UMaterialSwapInfoObject : public UMaterialSwapInfoObjectBase
{
}; // Size: 0x28

class UMaterialSwapInfoObjectBase : public UObject
{
}; // Size: 0x28

class UMaterialSwapInfoOverrideMaterialObject : public UMaterialSwapInfoObject
{
    FMaterialSwapInfoOverrideMaterial SwapInfo;                                       // 0x0028 (size: 0x110)

}; // Size: 0x138

class UMaterialSwapInfoOverrideMaterialsObject : public UMaterialSwapInfoObject
{
    FMaterialSwapInfoOverrideMaterials SwapInfo;                                      // 0x0028 (size: 0x118)

}; // Size: 0x140

class UMaterialSwapMeshPool : public UMaterialSwapMeshPoolBase
{
}; // Size: 0xC0

class UMaterialSwapMeshPoolBase : public UMaterialSwap
{
    TMap<TWeakObjectPtr<class UMeshComponent>, FMeshMaterialSwap> SwappedMeshes;      // 0x0050 (size: 0x50)
    FMaterialSwapMeshStatesAndData MeshStates;                                        // 0x00A0 (size: 0x20)

}; // Size: 0xC0

class UMaterialSwapMeshState : public UObject
{
}; // Size: 0x28

class UMaterialSwapMeshStateAddTag : public UMaterialSwapMeshStateTag
{
}; // Size: 0x30

class UMaterialSwapMeshStateBoolMap : public UMaterialSwapMeshState
{
}; // Size: 0x28

class UMaterialSwapMeshStateBoundsScale : public UMaterialSwapMeshStateFloatMap
{
    float BoundsScale;                                                                // 0x0028 (size: 0x4)

}; // Size: 0x30

class UMaterialSwapMeshStateCastShadow : public UMaterialSwapMeshStateBoolMap
{
    bool bCastShadow;                                                                 // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateContactShadow : public UMaterialSwapMeshStateBoolMap
{
    bool bCastContactShadow;                                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateCustomDepthStencilValue : public UMaterialSwapMeshStateIntMap
{
    int32 CustomDepthStencilValue;                                                    // 0x0028 (size: 0x4)

}; // Size: 0x30

class UMaterialSwapMeshStateData : public UObject
{
}; // Size: 0x28

class UMaterialSwapMeshStateDataBoolMap : public UMaterialSwapMeshStateData
{
}; // Size: 0x78

class UMaterialSwapMeshStateDataFloatMap : public UMaterialSwapMeshStateData
{
}; // Size: 0x78

class UMaterialSwapMeshStateDataIntMap : public UMaterialSwapMeshStateData
{
}; // Size: 0x78

class UMaterialSwapMeshStateDynamicShadow : public UMaterialSwapMeshStateBoolMap
{
    bool bCastDynamicShadow;                                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateFloatMap : public UMaterialSwapMeshState
{
}; // Size: 0x28

class UMaterialSwapMeshStateForcedLodModel : public UMaterialSwapMeshStateIntMap
{
    int32 ForcedLodModel;                                                             // 0x0028 (size: 0x4)

}; // Size: 0x30

class UMaterialSwapMeshStateHiddenShadow : public UMaterialSwapMeshStateBoolMap
{
    bool bCastHiddenShadow;                                                           // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateIgnoreLightLeakingCorrection : public UMaterialSwapMeshStateBoolMap
{
    bool bIgnoreLightLeakingCorrection;                                               // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateIntMap : public UMaterialSwapMeshState
{
}; // Size: 0x28

class UMaterialSwapMeshStateLightingChannels : public UMaterialSwapMeshStateIntMap
{
    FLightingChannels LightingChannels;                                               // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateReceivesDecals : public UMaterialSwapMeshStateBoolMap
{
    bool bReceivesDecals;                                                             // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateReceivesWeatherDecals : public UMaterialSwapMeshStateBoolMap
{
    bool bReceivesWeatherDecals;                                                      // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateRemoveTag : public UMaterialSwapMeshStateTag
{
}; // Size: 0x30

class UMaterialSwapMeshStateRenderCustomDepth : public UMaterialSwapMeshStateBoolMap
{
    bool bRenderCustomDepth;                                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateSelfShadowOnly : public UMaterialSwapMeshStateBoolMap
{
    bool bSelfShadowOnly;                                                             // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateShadowAsTwoSided : public UMaterialSwapMeshStateBoolMap
{
    bool bCastShadowAsTwoSided;                                                       // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateTag : public UMaterialSwapMeshStateBoolMap
{
    FName Tag;                                                                        // 0x0028 (size: 0x8)

}; // Size: 0x30

class UMaterialSwapMeshStateTranslucencySortDistanceOffset : public UMaterialSwapMeshStateFloatMap
{
    float TranslucencySortDistanceOffset;                                             // 0x0028 (size: 0x4)

}; // Size: 0x30

class UMaterialSwapMeshStateTranslucencySortPriority : public UMaterialSwapMeshStateIntMap
{
    int32 TranslucencySortPriority;                                                   // 0x0028 (size: 0x4)

}; // Size: 0x30

class UMaterialSwapMeshStateTreatAsBackgroundForOcclusion : public UMaterialSwapMeshStateBoolMap
{
    bool bTreatAsBackgroundForOcclusion;                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStateUseAsOccluder : public UMaterialSwapMeshStateBoolMap
{
    bool bUseAsOccluder;                                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

class UMaterialSwapMeshStatesBaseComponent : public UActorComponent
{
    FMaterialSwapMeshStatesAndData MeshStatesAndData;                                 // 0x00D0 (size: 0x20)
    FName MeshStatesTag;                                                              // 0x00F0 (size: 0x8)

    void KillMaterialSwapMeshStatesComponent(class UMaterialSwapMeshStatesBaseComponent* MaterialSwapMeshStatesComponent, bool& bSuccess);
    void KillAllMaterialSwapMeshStatesComponentsByTag(class AActor* Target, FName Tag, int32& CountOfDestroyed);
    void CountAllMaterialSwapMeshStatesComponentsByTag(class AActor* Target, FName Tag, int32& ActiveCount);
}; // Size: 0xF8

class UMaterialSwapMeshStatesComponent : public UMaterialSwapMeshStatesBaseComponent
{
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x00F8 (size: 0x10)
    bool bIncludeChildren;                                                            // 0x0108 (size: 0x1)
    bool bUpdateOnTick;                                                               // 0x0109 (size: 0x1)

}; // Size: 0x110

class UMaterialSwapMeshStatesFireAndForgetComponent : public UMaterialSwapMeshStatesBaseComponent
{
    TWeakObjectPtr<class AActor> OwningActor;                                         // 0x00F8 (size: 0x8)
    FMaterialSwapRules Rules;                                                         // 0x0100 (size: 0xE0)
    bool bUseRules;                                                                   // 0x01E0 (size: 0x1)
    bool bIncludeChildren;                                                            // 0x01E1 (size: 0x1)
    bool bUpdateOnTick;                                                               // 0x01E2 (size: 0x1)

    void RestartMeshStates(const TArray<UMaterialSwapMeshState*>& MeshStates);
    void CreateMeshStatesFireAndForgetComponentRules(class AActor* Owner, class AActor* Target, const TArray<UMaterialSwapMeshState*>& MeshStates, FMaterialSwapRules UseRules, bool bAutoUpdate, FName Tag);
    void CreateMeshStatesFireAndForgetComponent(class AActor* Owner, class AActor* Target, const TArray<UMaterialSwapMeshState*>& MeshStates, bool bShouldIncludeChildren, bool bAutoUpdate, FName Tag);
}; // Size: 0x1E8

class UMaterialSwapMeshStatesRulesComponent : public UMaterialSwapMeshStatesBaseComponent
{
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x00F8 (size: 0x10)
    FMaterialSwapRules Rules;                                                         // 0x0108 (size: 0xE0)
    bool bUpdateOnTick;                                                               // 0x01E8 (size: 0x1)

}; // Size: 0x1F0

class UMaterialSwapSingleMesh : public UMaterialSwap
{
    TWeakObjectPtr<class UMeshComponent> Mesh;                                        // 0x0050 (size: 0x8)
    FMeshMaterialSwap SwappedMesh;                                                    // 0x0058 (size: 0x10)
    FMaterialSwapMeshStatesAndData MeshStates;                                        // 0x0068 (size: 0x20)

}; // Size: 0x88

class UMaterialSwapSphereSelectionComponent : public USceneComponent
{
    EMaterialSwapSphereSelectionType SphereType;                                      // 0x0218 (size: 0x1)
    FVector ManualPosition;                                                           // 0x021C (size: 0xC)
    float SphereRadiusMeters;                                                         // 0x0228 (size: 0x4)
    float UnswapDelaySeconds;                                                         // 0x022C (size: 0x4)
    FMaterialSwapActorRules ActorEventRules;                                          // 0x0230 (size: 0x40)
    FMaterialSwapSphereSelectionComponentActorEventDelegate ActorEventDelegate;       // 0x0270 (size: 0x10)
    void MaterialSwapSphereSelectionActorEvent(class AActor* Actor, EMaterialSwapSphereSelectionActorEventType Event);
    FName SwapSphereMaterialParameter;                                                // 0x0298 (size: 0x8)
    bool bSwapSphereMaterialParameter;                                                // 0x02A0 (size: 0x1)
    bool bSwapOwner;                                                                  // 0x02A1 (size: 0x1)
    FMaterialSwapInfo SwapInfo;                                                       // 0x02A8 (size: 0x180)
    TMap<TWeakObjectPtr<class UMeshComponent>, FMaterialSwapSphereSelectionMesh> MaterialSwaps; // 0x0428 (size: 0x50)
    TMap<TWeakObjectPtr<class AActor>, FMaterialSwapSphereSelectionActor> ActorsInside; // 0x0478 (size: 0x50)
    FVector4 SwapSphereMaterialParameterValue;                                        // 0x04D0 (size: 0x10)
    bool bSwapping;                                                                   // 0x04E0 (size: 0x1)

    void Swapping();
    void Swapped();
    void StartSwapping(const FMaterialSwapInfo& NewSwapInfo);
    void SetVectorParameter(FName Name, FVector Value);
    void SetVector4Parameter(FName Name, FVector4 Value);
    void SetTextureParameter(FName Name, class UTexture* Value);
    void SetScalarParameter(FName Name, float Value);
    void SetParameters(const FMaterialSwapParameters& Params);
    void SetColorParameter(FName Name, FLinearColor Value);
    void IsWeatherOnly(bool& OnlySwappingWeather);
    void IsInside(class AActor* Actor);
    void GetCurrentSwapInfo(FMaterialSwapInfo& CurrentSwapInfo);
    void EndSwapping();
}; // Size: 0x500

class USimpleDataSet : public UObject
{
    TSet<UObject*> LoadedObjects;                                                     // 0x0028 (size: 0x50)
    TArray<FSimpleDataSetPendingLoad> PendingLoads;                                   // 0x0078 (size: 0x10)
    ESimpleDataSetPreloadState PreloadState;                                          // 0x0088 (size: 0x1)

}; // Size: 0xA8

#endif
