#ifndef UE4SS_SDK_AnimationArchitectRuntime_HPP
#define UE4SS_SDK_AnimationArchitectRuntime_HPP

#include "AnimationArchitectRuntime_enums.hpp"

struct FAnimationArchitectAsset_AssetProxy : public FBaseArchitectAsset_AssetProxy
{
    class UAnimationAsset* AnimationAsset;                                            // 0x0010 (size: 0x8)
    float Probability;                                                                // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FAnimationArchitectAsset_Connection : public FBaseArchitectAsset_Connection
{
    FGameplayTagContainer GameplayTags;                                               // 0x0000 (size: 0x20)
    TArray<FAnimationArchitectAsset_AssetProxy> AssetProxies;                         // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FBaseArchitectAsset_AssetProxy
{
    FName AssetName;                                                                  // 0x0000 (size: 0x8)
    FName ExternalName;                                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FBaseArchitectAsset_Connection
{
}; // Size: 0x1

struct FBaseArchitectAsset_SoftDependencyContainer
{
    FName Category;                                                                   // 0x0000 (size: 0x8)
    TArray<FName> AssetNames;                                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBaseArchitectCandidate
{
}; // Size: 0x18

struct FBaseArchitectMonolithicAsset_AssetProxy
{
    FName AssetName;                                                                  // 0x0000 (size: 0x8)
    float Probability;                                                                // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FBaseArchitectMonolithicAsset_Class
{
    TArray<FName> Categories;                                                         // 0x0000 (size: 0x10)
    TArray<FBaseArchitectMonolithicAsset_Connection> ConnectionArray;                 // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FBaseArchitectMonolithicAsset_Connection : public FBaseArchitectAsset_Connection
{
    FGameplayTagContainer GameplayTags;                                               // 0x0000 (size: 0x20)
    TArray<FBaseArchitectMonolithicAsset_AssetProxy> AssetProxies;                    // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FBaseArchitectMonolithicAsset_DefaultKeyOrder
{
    TArray<FGameplayTag> DefaultKeyOrder;                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBaseArchitectTransition
{
    TWeakObjectPtr<class UBaseArchitectState> EndState;                               // 0x0000 (size: 0x8)
    class UAnimationAsset* TransitionAnim;                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FInteractionArchitectAsset_AssetProxy : public FBaseArchitectAsset_AssetProxy
{
    UClass* GeneratedClass;                                                           // 0x0010 (size: 0x8)
    float Probability;                                                                // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FInteractionArchitectAsset_Connection : public FBaseArchitectAsset_Connection
{
    TArray<FInteractionArchitectAsset_KeyValueGroup> KeyValueGroups;                  // 0x0000 (size: 0x10)
    TArray<FInteractionArchitectAsset_AssetProxy> AssetProxies;                       // 0x0010 (size: 0x10)
    bool bIsAdditive;                                                                 // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FInteractionArchitectAsset_KeyValueGroup
{
    class UBaseArchitectAsset* Asset;                                                 // 0x0000 (size: 0x8)
    FGameplayTagContainer GameplayTags;                                               // 0x0008 (size: 0x20)

}; // Size: 0x28

struct FObjectArchitectAsset_AssetProxy : public FBaseArchitectAsset_AssetProxy
{
    class UObject* ObjectAsset;                                                       // 0x0010 (size: 0x8)
    float Probability;                                                                // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FObjectArchitectAsset_Connection : public FBaseArchitectAsset_Connection
{
    FGameplayTagContainer GameplayTags;                                               // 0x0000 (size: 0x20)
    TArray<FObjectArchitectAsset_AssetProxy> AssetProxies;                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FPreLoadAssetArchitectAsset_AssetProxy : public FBaseArchitectAsset_AssetProxy
{
    class UObject* ObjectAsset;                                                       // 0x0010 (size: 0x8)
    float Probability;                                                                // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FPreLoadAssetArchitectAsset_Connection : public FBaseArchitectAsset_Connection
{
    FGameplayTagContainer GameplayTags;                                               // 0x0000 (size: 0x20)
    TArray<FPreLoadAssetArchitectAsset_AssetProxy> AssetProxies;                      // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FPreloadArchitectHUDStyle : public FSlateWidgetStyle
{
    FTextBlockStyle WorldTextStyle;                                                   // 0x0008 (size: 0x270)
    FTextBlockStyle LevelTextStyle;                                                   // 0x0278 (size: 0x270)
    FTextBlockStyle LoadedAssetTextStyle;                                             // 0x04E8 (size: 0x270)
    FTextBlockStyle LoadingAssetTextStyle;                                            // 0x0758 (size: 0x270)
    FTableRowStyle TreeRowStyle;                                                      // 0x09C8 (size: 0x7C8)
    FMargin HUDMargin;                                                                // 0x1190 (size: 0x10)
    FMargin TreeMargin;                                                               // 0x11A0 (size: 0x10)

}; // Size: 0x11B0

struct FStationArchitectAsset_AssetProxy : public FBaseArchitectAsset_AssetProxy
{
    class UObject* StationAsset;                                                      // 0x0010 (size: 0x8)
    float Probability;                                                                // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FStationArchitectAsset_Connection : public FBaseArchitectAsset_Connection
{
    FGameplayTagContainer GameplayTags;                                               // 0x0000 (size: 0x20)
    TArray<FStationArchitectAsset_AssetProxy> AssetProxies;                           // 0x0020 (size: 0x10)

}; // Size: 0x30

class AAnimationArchitect_Character : public ACharacter
{
    class UAnimationArchitectComponent* AnimationArchitectComponent;                  // 0x04E8 (size: 0x8)

    void GetAnimationArchitectComponent();
    void FindArchitectAssets(const FGameplayTagContainer& InAnimTagContainer, TArray<UObject*>& assets);
    void FindArchitectAssetFromMonolythicAsset(const FGameplayTagContainer& InAssetTypeTagContainer, const FGameplayTagContainer& InTagContainer, class UObject*& OutAsset, bool bForceFirstOnly);
    void FindArchitectAsset(const FGameplayTagContainer& InAnimTagContainer, class UObject*& OutAsset, bool bForceFirstOnly);
    void AddInteractionArchitectGameplayTag(const FGameplayTag& InGamepayTag);
    void AddAnimationArchitectGameplayTag(const FGameplayTag& InGameplayTag);
}; // Size: 0x4F0

class APreloadArchitectHUD : public AHUD
{

    void TogglePreloadArchitectHUD();
}; // Size: 0x338

class IAnimationArchitect_ActorInterface : public IInterface
{

    void GetAnimationArchitectComponent();
    void FindSceneRigAsset(const FGameplayTagContainer& InAnimTagContainer, class UObject*& OutSceneRig);
    void FindArchitectAssets(const FGameplayTagContainer& InTagContainer, TArray<UObject*>& assets);
    void FindArchitectAssetFromMonolythicAsset(const FGameplayTagContainer& InAssetTypeTagContainer, const FGameplayTagContainer& InTagContainer, class UObject*& OutAsset, bool bForceFirstOnly);
    void FindArchitectAsset(const FGameplayTagContainer& InAnimTagContainer, class UObject*& OutAsset, bool bForceFirstOnly);
    void AddAnimationArchitectGamplayTag(const FGameplayTag& InGameplayTag);
    void AddAnimationArchitectAsset(class UAnimationArchitectAsset* InArchitectAsset);
}; // Size: 0x28

class IAnimationArchitect_ComponentOwnerInterface : public IInterface
{
}; // Size: 0x28

class IAnimationArchitect_TagProviderInterface : public IInterface
{
}; // Size: 0x28

class IPreLoadAssetInterface : public IInterface
{
}; // Size: 0x28

class UAAFilter_AnimationLength : public UBaseArchitectFilter
{
    float MaxAnimationLength;                                                         // 0x0028 (size: 0x4)

}; // Size: 0x30

class UAnimTag_Direct : public UAnimationArchitectTagProvider
{
    FGameplayTagContainer Tags;                                                       // 0x0028 (size: 0x20)

}; // Size: 0x48

class UAnimationArchitectAsset : public UBaseArchitectAsset
{
    TArray<FAnimationArchitectAsset_Connection> ConnectionArray;                      // 0x00D0 (size: 0x10)
    class UAnimationArcitectAsset_ConnectionsCluster* ConnectionsCluster;             // 0x00E0 (size: 0x8)

}; // Size: 0xE8

class UAnimationArchitectComponent : public UActorComponent
{
    TEnumAsByte<ArchitectType> AssetType;                                             // 0x00F8 (size: 0x1)
    TArray<UAnimationArchitectAsset*> HardAnimationArchitectAssets;                   // 0x0100 (size: 0x10)
    class UAnimationArchitectAsset* TempAnimationArchitectAsset;                      // 0x0110 (size: 0x8)
    TArray<UStationArchitectAsset*> HardStationArchitectAssets;                       // 0x0118 (size: 0x10)
    TArray<UStationArchitectAsset*> HardStationArchitectSceneRigAssets;               // 0x0128 (size: 0x10)
    TArray<UObjectArchitectAsset*> HardObjectArchitectAssets;                         // 0x0138 (size: 0x10)
    TMap<EInteractionProject, UInteractionArchitectAsset*> HardInteractionAssetMap;   // 0x0148 (size: 0x50)
    FGameplayTagContainer AnimationArchitectGameplayTags;                             // 0x0198 (size: 0x20)
    FGameplayTagContainer AnimationArchitectPersistentGamePlayTags;                   // 0x01B8 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> AnimationTagProviders;                    // 0x01D8 (size: 0x10)
    FGameplayTagContainer InteractionArchitectGameplayTags;                           // 0x01E8 (size: 0x20)
    FGameplayTagContainer InteractionArchitectPersistentGamePlayTags;                 // 0x0208 (size: 0x20)
    FGameplayTagContainer StationArchitectGamePlayTags;                               // 0x0228 (size: 0x20)
    FGameplayTagContainer StationArchitectSceneRigTags;                               // 0x0248 (size: 0x20)
    FGameplayTagContainer ObjectArchitectGamePlayTags;                                // 0x0268 (size: 0x20)
    FGameplayTagContainer AnimationArchitectAssetTagContainer;                        // 0x0288 (size: 0x20)
    FGameplayTagContainer InteractionReactionAssetTagContainer;                       // 0x02A8 (size: 0x20)
    TArray<UAnimationArchitectAsset*> DynamicAnimationArchitectAssets;                // 0x02C8 (size: 0x10)
    FAnimationArchitectComponentAnimationArchitectTagsChangedDelegate AnimationArchitectTagsChangedDelegate; // 0x0308 (size: 0x10)
    void AnimationArchitectTagsChanged(class AActor* Actor, FGameplayTag GameplayTag, TEnumAsByte<TagsChangedEvent> TagsChanged);
    FAnimationArchitectComponentInteractionArchitectTagsChangedDelegate InteractionArchitectTagsChangedDelegate; // 0x0318 (size: 0x10)
    void InteractionArchitectTagsChanged(class AActor* Actor, FGameplayTag GameplayTag, TEnumAsByte<TagsChangedEvent> TagsChanged);
    FAnimationArchitectComponentStationArchitectTagsChangedDelegate StationArchitectTagsChangedDelegate; // 0x0328 (size: 0x10)
    void StationArchitectTagsChanged(class AActor* Actor, FGameplayTag GameplayTag, TEnumAsByte<TagsChangedEvent> TagsChanged);
    FAnimationArchitectComponentObjectArchitectTagsChangedDelegate ObjectArchitectTagsChangedDelegate; // 0x0338 (size: 0x10)
    void ObjectArchitectTagsChanged(class AActor* Actor, FGameplayTag GameplayTag, TEnumAsByte<TagsChangedEvent> TagsChanged);

    void RemoveObjectArchitectGameplayTag(const FGameplayTag& InGameplayTag);
    void RemoveInteractionArchitectGameplayTag(const FGameplayTag& InGameplayTag);
    void RemoveAnimationArchitectGameplayTag(const FGameplayTag& InGameplayTag);
    void InteractionArchitectTagContainerHasTag(const FGameplayTag& InGameplayTag);
    void InteractionArchitectTagContainerHasAny(const FGameplayTagContainer& InGameplayTagContainer);
    void AddObjectArchitectGameplayTag(const FGameplayTag& InGameplayTag);
    void AddInteractionArchitectPersistentGameplayTags(const FGameplayTagContainer& InGameplayTags);
    void AddInteractionArchitectGameplayTag(const FGameplayTag& InGameplayTag);
    void AddAnimationArchitectPersistentGameplayTags(const FGameplayTagContainer& InGameplayTags);
    void AddAnimationArchitectGameplayTag(const FGameplayTag& InGameplayTag);
}; // Size: 0x360

class UAnimationArchitectFilter : public UObject
{
}; // Size: 0x28

class UAnimationArchitectTagProvider : public UObject
{
}; // Size: 0x28

class UAnimationArchitect_AnimInstance : public UAnimInstance
{
}; // Size: 0x2C0

class UAnimationArcitectAsset_ConnectionsCluster : public UObject
{
    TArray<FAnimationArchitectAsset_Connection> ConnectionArray;                      // 0x0028 (size: 0x10)

}; // Size: 0x38

class UArchitectGameInstance : public UGameInstance
{
    TArray<UInteractionArchitectAsset*> HardInteractionArchitectAssets;               // 0x01C8 (size: 0x10)
    class UObjectArchitectMonolithicAsset* MonolithicObjectArchitectAsset;            // 0x01D8 (size: 0x8)
    class UPreLoadArchitectMonolithicAsset* PreloadMonolithicArchitectAsset;          // 0x01E0 (size: 0x8)

    void GetArchitectGameInstance();
}; // Size: 0x230

class UBaseArchitectAsset : public UDataAsset
{
    TArray<UBaseArchitectAsset*> HardDependencies;                                    // 0x0030 (size: 0x10)
    TArray<FBaseArchitectAsset_SoftDependencyContainer> SoftDependencies;             // 0x0040 (size: 0x10)
    TArray<FGameplayTag> DefaultKeyOrder;                                             // 0x0050 (size: 0x10)

}; // Size: 0xD0

class UBaseArchitectComponent : public UActorComponent
{
    TArray<TSoftObjectPtr<class UBaseArchitectAsset>> HardBaseArchitectAssets;        // 0x0108 (size: 0x10)
    TArray<UAnimationArchitectTagProvider*> AnimationTagProviders;                    // 0x0120 (size: 0x10)
    FGameplayTagContainer BaseArchitectGamePlayTags;                                  // 0x0130 (size: 0x20)
    TArray<UObject*> RequestedLoadedAssets;                                           // 0x0198 (size: 0x10)

    void RemoveGameplayTag(const FGameplayTag& InGameplayTag);
    void GameplayTagContainerHasTag(const FGameplayTag& InGameplayTag);
    void AddGameplayTag(const FGameplayTag& InGameplayTag);
}; // Size: 0x1A8

class UBaseArchitectFilter : public UObject
{
}; // Size: 0x28

class UBaseArchitectMonolithicAsset : public UDataAsset
{
    TMap<FName, FBaseArchitectMonolithicAsset_Class> ClassMap;                        // 0x0030 (size: 0x50)
    TMap<FName, FBaseArchitectMonolithicAsset_DefaultKeyOrder> DefaultKeyOrderMap;    // 0x0080 (size: 0x50)

}; // Size: 0xD0

class UBaseArchitectState : public UDataAsset
{
    class UBaseArchitectAsset* StateAsset;                                            // 0x0030 (size: 0x8)
    TArray<FBaseArchitectTransition> TransitionsTo;                                   // 0x0038 (size: 0x10)

}; // Size: 0x48

class UInteractionArchitectAsset : public UBaseArchitectAsset
{
    TArray<FInteractionArchitectAsset_Connection> ConnectionArray;                    // 0x00D0 (size: 0x10)

    void K2_FindAbilityConnectionArray(const FGameplayTagContainer& InSourceTagContainer, const TArray<UInteractionArchitectAsset*>& InTargetAssets, const TArray<FGameplayTagContainer>& InTargetTags);
}; // Size: 0xE0

class UObjectArchitectAsset : public UBaseArchitectAsset
{
    TArray<FObjectArchitectAsset_Connection> ConnectionArray;                         // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class UObjectArchitectMonolithicAsset : public UBaseArchitectMonolithicAsset
{
}; // Size: 0xD0

class UPreLoadArchitectMonolithicAsset : public UBaseArchitectMonolithicAsset
{
}; // Size: 0xD0

class UPreLoadAssetArchitectAsset : public UBaseArchitectAsset
{
    TArray<FPreLoadAssetArchitectAsset_Connection> ConnectionArray;                   // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class UPreloadArchitectHUDWidgetStyle : public USlateWidgetStyleContainerBase
{
    FPreloadArchitectHUDStyle PreloadArchitectHUDStyle;                               // 0x0030 (size: 0x11B0)

}; // Size: 0x11E0

class UStationArchitectAsset : public UBaseArchitectAsset
{
    TArray<FStationArchitectAsset_Connection> ConnectionArray;                        // 0x00D0 (size: 0x10)
    class UStationArcitectAsset_ConnectionsCluster* ConnectionCluster;                // 0x00E0 (size: 0x8)

}; // Size: 0x138

class UStationArchitectComponent : public UBaseArchitectComponent
{
    TArray<TSoftObjectPtr<class UStationArchitectAsset>> HardSceneRigAssets;          // 0x01A8 (size: 0x10)

}; // Size: 0x1B8

class UStationArcitectAsset_ConnectionsCluster : public UObject
{
    TArray<FStationArchitectAsset_Connection> ConnectionArray;                        // 0x0028 (size: 0x10)

}; // Size: 0x38

#endif
