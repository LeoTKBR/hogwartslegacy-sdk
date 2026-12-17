#ifndef UE4SS_SDK_LightCulling_HPP
#define UE4SS_SDK_LightCulling_HPP

#include "LightCulling_enums.hpp"

struct FCharacterLightingFeatures
{
    FCharacterLightingFeaturesOptions OPTIONS;                                        // 0x0000 (size: 0x2)
    TSet<TWeakObjectPtr<class AActor>> IgnoreCharacters;                              // 0x0008 (size: 0x50)
    TArray<TWeakObjectPtr<class AActor>> PendingCharacters;                           // 0x0058 (size: 0x10)
    TMap<TWeakObjectPtr<class AActor>, FCharacterLightingFeaturesState> Characters;   // 0x0068 (size: 0x50)

}; // Size: 0xB8

struct FCharacterLightingFeaturesOptions
{
    bool bAutoAddDeleteCharacters;                                                    // 0x0000 (size: 0x1)
    bool bAutoDetectCharacterChanges;                                                 // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FCharacterLightingFeaturesSettings
{
    float CharacterProjectedShadowsEndMeters;                                         // 0x0000 (size: 0x4)
    int32 MaxCharacterProjectedShadows;                                               // 0x0004 (size: 0x4)
    float CapsuleShadowsEndMeters;                                                    // 0x0008 (size: 0x4)
    int32 MaxCharacterCapsuleShadows;                                                 // 0x000C (size: 0x4)
    float CharacterContactShadowsStartMeters;                                         // 0x0010 (size: 0x4)
    float CharacterContactShadowsEndMeters;                                           // 0x0014 (size: 0x4)
    int32 MaxCharacterContactShadows;                                                 // 0x0018 (size: 0x4)
    float BlobShadowsEndMeters;                                                       // 0x001C (size: 0x4)
    int32 MaxCharacterBlobShadows;                                                    // 0x0020 (size: 0x4)
    float CharacterIndirectCapsuleShadowsEndMeters;                                   // 0x0024 (size: 0x4)
    float CapsuleIndirectShadowMinVisibility;                                         // 0x0028 (size: 0x4)
    int32 MaxCharacterIndirectCapsuleShadows;                                         // 0x002C (size: 0x4)
    float CharacterLightChannelEndMeters;                                             // 0x0030 (size: 0x4)
    int32 MaxCharactersInLightChannel;                                                // 0x0034 (size: 0x4)
    FLightCullingCameraSetup CameraSetup;                                             // 0x0038 (size: 0x4)
    uint8 bLimitCharacterProjectedShadows;                                            // 0x003C (size: 0x1)
    uint8 bLimitCharacterCapsuleShadows;                                              // 0x003C (size: 0x1)
    uint8 bLimitCharactersInLightChannel;                                             // 0x003C (size: 0x1)
    uint8 bEnableCharacterIndirectCapsuleShadows;                                     // 0x003C (size: 0x1)
    uint8 bLimitCharacterIndirectCapsuleShadows;                                      // 0x003C (size: 0x1)
    uint8 bLimitCharacterContactShadows;                                              // 0x003C (size: 0x1)
    uint8 bUseCharacterContactShadowsStart;                                           // 0x003C (size: 0x1)
    uint8 bUseCharacterContactShadowsEnd;                                             // 0x003C (size: 0x1)
    uint8 bDisablePlayerContactShadows;                                               // 0x003D (size: 0x1)
    uint8 bEnableCharacterBlobShadows;                                                // 0x003D (size: 0x1)
    uint8 bLimitCharacterBlobShadows;                                                 // 0x003D (size: 0x1)

}; // Size: 0x40

struct FCharacterLightingFeaturesSettingsOverride
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0000 (size: 0x8)
    FCharacterLightingFeaturesSettings Settings;                                      // 0x0008 (size: 0x40)
    float Lerp;                                                                       // 0x0048 (size: 0x4)

}; // Size: 0x4C

struct FCharacterLightingFeaturesState
{
    TMap<TWeakObjectPtr<class USkeletalMeshComponent>, FLightingFeaturesSkeletalMeshState> Meshes; // 0x0000 (size: 0x50)

}; // Size: 0x68

struct FForceCapsuleShadowsSettings
{
    float DynamicShadowEndDistanceMeters;                                             // 0x0000 (size: 0x4)
    float CapsuleShadowStartDistanceMeters;                                           // 0x0004 (size: 0x4)
    float CapsuleShadowEndDistanceMeters;                                             // 0x0008 (size: 0x4)
    float CapsuleIndirectShadowStartDistanceMeters;                                   // 0x000C (size: 0x4)
    float CapsuleIndirectShadowEndDistanceMeters;                                     // 0x0010 (size: 0x4)
    float CapsuleIndirectShadowMinVisibilityAtStart;                                  // 0x0014 (size: 0x4)
    float CapsuleIndirectShadowMinVisibilityAtEnd;                                    // 0x0018 (size: 0x4)
    uint8 bControlDynamicShadow;                                                      // 0x001C (size: 0x1)
    uint8 bControlCapsuleShadow;                                                      // 0x001C (size: 0x1)
    uint8 bControlCapsuleIndirectShadow;                                              // 0x001C (size: 0x1)

}; // Size: 0x20

struct FLightCulling
{
    TMap<TWeakObjectPtr<class ULocalLightComponent>, FLightCullingLight> Lights;      // 0x0000 (size: 0x50)
    TArray<TWeakObjectPtr<class ULocalLightComponent>> IgnoreLights;                  // 0x0050 (size: 0x10)

}; // Size: 0x60

struct FLightCullingCameraSetup
{
    float PlayerDistanceBiasMeters;                                                   // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FLightCullingCameraState
{
    class AActor* Player;                                                             // 0x0030 (size: 0x8)

}; // Size: 0x40

struct FLightCullingLevelName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FLightCullingLight
{
    FLightCullingLightPhysicsParent PhysicsParent;                                    // 0x0000 (size: 0x8)

}; // Size: 0x4C

struct FLightCullingLightPhysicsParent
{
    TWeakObjectPtr<class UPrimitiveComponent> PhysicsParentPtr;                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FLightCullingPerLevelSettings
{
    FLightCullingLevelName Level;                                                     // 0x0000 (size: 0x8)
    FString LevelPartialMatch;                                                        // 0x0008 (size: 0x10)
    class ULightCullingSettings* Settings;                                            // 0x0018 (size: 0x8)
    bool bUseSubString;                                                               // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FLightCullingPerLightAdvancedSettings
{
    uint8 bDisableMoveableCulling;                                                    // 0x0000 (size: 0x1)
    uint8 bDisableTickInterfaceCulling;                                               // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FLightCullingPerLightFeatureSettings
{
    uint8 bDisableShadowCulling;                                                      // 0x0000 (size: 0x1)
    uint8 bDisableVolumetricScatterCulling;                                           // 0x0000 (size: 0x1)
    uint8 bDisableVolumetricShadowCulling;                                            // 0x0000 (size: 0x1)
    uint8 bDisableContactShadowsCulling;                                              // 0x0000 (size: 0x1)
    uint8 bDisableTranslucentLightingCulling;                                         // 0x0000 (size: 0x1)
    uint8 bDisableVolumetricLightingCulling;                                          // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FLightCullingPerLightSettings
{
    FLightCullingPerLightFeatureSettings LightingFeatures;                            // 0x0000 (size: 0x1)
    FLightCullingPerLightAdvancedSettings Advanced;                                   // 0x0001 (size: 0x1)
    uint8 bDisableDistanceCullingOverride;                                            // 0x0002 (size: 0x1)

}; // Size: 0x3

struct FLightCullingSettingsStack
{
    TArray<FLightCullingSettingsStackEntry> Stack;                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FLightCullingSettingsStackEntry
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0000 (size: 0x8)
    TWeakObjectPtr<class ULightCullingSettings> Settings;                             // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLightCullingSettingsWorldStacks
{
    TMap<TWeakObjectPtr<class UWorld>, FLightCullingSettingsStack> WorldMap;          // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FLightingFeaturesSkeletalMeshState
{
}; // Size: 0x8

struct FSimpleBlobShadowDecalComponentEntry
{
    bool bUseActorClass;                                                              // 0x0000 (size: 0x1)
    TSoftClassPtr<AActor> ActorClass;                                                 // 0x0008 (size: 0x28)
    bool bIncludeActorSubclasses;                                                     // 0x0030 (size: 0x1)
    bool bUseMovementComponentClass;                                                  // 0x0031 (size: 0x1)
    TSoftClassPtr<UMovementComponent> MovementComponentClass;                         // 0x0038 (size: 0x28)
    bool bIncludeMovementComponentSubclasses;                                         // 0x0060 (size: 0x1)
    TSubclassOf<class USimpleBlobShadowDecalComponent> BlobShadowDecalComponentClass; // 0x0068 (size: 0x8)
    class UMaterialInterface* OverrideDecalMaterial;                                  // 0x0070 (size: 0x8)

}; // Size: 0x78

struct FSimpleBlobShadowDecalComponentMapper
{
    TArray<FSimpleBlobShadowDecalComponentEntry> Entries;                             // 0x0000 (size: 0x10)

}; // Size: 0x10

class ALightCullingSingleton : public AActor
{
    class ULightCullingSettings* BaseSettings;                                        // 0x0248 (size: 0x8)
    TArray<TWeakObjectPtr<class UObject>> ExternalDisable;                            // 0x0250 (size: 0x10)
    bool bExternalConsoleDisable;                                                     // 0x0260 (size: 0x1)
    FCharacterLightingFeaturesSettingsOverride CharacterLightingFeaturesOverride;     // 0x0264 (size: 0x4C)
    class ULightCullingSettings* OverrideSettings;                                    // 0x02B0 (size: 0x8)
    bool bEnabled;                                                                    // 0x02B8 (size: 0x1)
    FLightCulling LightCulling;                                                       // 0x02C0 (size: 0x60)
    FCharacterLightingFeatures CharacterLightingFeatures;                             // 0x0320 (size: 0xB8)
    class ULightMobilityManager* MobilityManager;                                     // 0x03D8 (size: 0x8)
    bool bFirstUpdate;                                                                // 0x03E0 (size: 0x1)

    void SetVolumetricScatteringIntensity(class ULightComponent* light, float VolumetricScatteringIntensity);
    void SetOverrideCharacterLightingFeaturesLerp(class UObject* WorldContextObject, class UObject* OverrideOwner, float Lerp);
    void SetMobility(class ULightComponent* light, TEnumAsByte<EComponentMobility::Type> Mobility);
    void SetMaxDrawDistance(class ULightComponent* light, float MaxDrawDistance);
    void SetMaxDistanceFadeRange(class ULightComponent* light, float MaxDistanceFadeRange);
    void SetLightShadowSlopeBias(class ULocalLightComponent* light, float ShadowSlopeBias);
    void SetLightShadowSharpen(class ULocalLightComponent* light, float ShadowSharpen);
    void SetLightShadowResolutionScale(class ULocalLightComponent* light, float ShadowResolutionScale);
    void SetLightShadowBias(class ULocalLightComponent* light, float ShadowBias);
    void SetContactShadowLength(class ULightComponent* light, float ContactShadowLength);
    void SetCastVolumetricShadow(class ULightComponent* light, bool bCastVolumetricShadow);
    void SetCastShadowsThreshold(class ULightComponent* light, EShadowQualityLevels ShadowQualityLevel);
    void SetCastDynamicShadows(class ULightComponent* light, bool bCastShadows);
    void PushSettings(class UObject* WorldContextObject, class ULightCullingSettings* Settings);
    void PopSettings(class UObject* WorldContextObject, class ULightCullingSettings* Settings);
    void OverrideCharacterLightingFeatures(class UObject* WorldContextObject, class UObject* OverrideOwner, FCharacterLightingFeaturesSettings TargetSettings, float Lerp);
    void LightCullingUnmanageLightsMobility(class AActor* Actor, bool bRestoreMobility);
    void LightCullingUnmanageLightMobility(class ULocalLightComponent* light, bool bRestoreMobility);
    void LightCullingRemoveIgnoreCharacter(class ACharacter* Character, bool& bRemoved);
    void LightCullingManageLightsMobility(class AActor* Actor);
    void LightCullingManageLightMobility(class ULocalLightComponent* light);
    void LightCullingIsManagingLightMobility(class ULocalLightComponent* light);
    void LightCullingIsIgnoredLight(class ULightComponent* light, bool& bIsIgnoredLight);
    void LightCullingIsIgnoreCharacter(class ACharacter* Character, bool& bIsIgnoredCharacter);
    void LightCullingIgnoreLights(TArray<ULightComponent*> Lights, bool bIgnoreLight);
    void LightCullingIgnoreLight(class ULightComponent* light, bool bIgnoreLight);
    void LightCullingAddIgnoreCharacter(class ACharacter* Character, bool& bAdded);
    void GetLightStatus(class ULightComponent* light, ELightCullingLightStatus& status);
    void GetEnabled(class UObject* WorldContextObject, bool& Enabled);
    void GetCurrentSettings(class UObject* WorldContextObject, class ULightCullingSettings*& Settings);
    void GetCastShadowsThreshold(class ULightComponent* light, EShadowQualityLevels& ShadowQualityLevel);
    void GetBaseCharacterLightingFeatures(class UObject* WorldContextObject, FCharacterLightingFeaturesSettings& CharacterLightingFeaturesSettings);
    void Flush(class ULightComponent* light);
    void DisableStart(class UObject* WorldContextObject);
    void DisableEnd(class UObject* WorldContextObject);
    void ClearOverrideCharacterLightingFeatures(class UObject* WorldContextObject, class UObject* OverrideOwner);
}; // Size: 0x3E8

class ALightStatsSingleton : public AActor
{
}; // Size: 0x248

class APointLightWithCullingSettings : public Alight
{
    class UPointLightComponentWithCullingSettings* PointLightComponent;               // 0x0258 (size: 0x8)

    void Copy();
}; // Size: 0x260

class ARectLightWithCullingSettings : public Alight
{
    class URectLightComponentWithCullingSettings* RectLightComponent;                 // 0x0258 (size: 0x8)

    void Copy();
}; // Size: 0x260

class ASpotLightWithCullingSettings : public Alight
{
    class USpotLightComponentWithCullingSettings* SpotLightComponent;                 // 0x0258 (size: 0x8)

    void Copy();
}; // Size: 0x260

class ILightCullingPerLightInterface : public IInterface
{
}; // Size: 0x28

class ILightTickInterface : public IInterface
{

    void OnExitLightTickRange(class ULightComponent* LightComponent);
    void OnEnterLightTickRange(class ULightComponent* LightComponent);
}; // Size: 0x28

class UForceCapsuleShadowsComponent : public UActorComponent
{
    FForceCapsuleShadowsSettings Settings;                                            // 0x00D0 (size: 0x20)
    uint8 bDisable;                                                                   // 0x00F0 (size: 0x1)

    void UpdateSettings(FForceCapsuleShadowsSettings NewSettings);
    void Enabled(bool& bEnabled);
    void Enable(bool bEnable);
    void DetachAndDestroyForceCapsuleShadows(class AActor* Owner, class UForceCapsuleShadowsComponent* ExistingForceCapsuleShadowsComponent);
    void DestroyForceCapsuleShadows();
    void CreateAndAttachForceCapsuleShadows(class AActor* Owner, FForceCapsuleShadowsSettings NewSettings, class UForceCapsuleShadowsComponent*& NewForceCapsuleShadowsComponent, bool bTransient);
}; // Size: 0xF8

class ULightCullingLevelSettings : public UDataAsset
{
    class ULightCullingSettings* LevelDefaultSettings;                                // 0x0030 (size: 0x8)
    TArray<FLightCullingPerLevelSettings> LevelSettings;                              // 0x0038 (size: 0x10)
    TArray<FLightCullingLevelName> DisableLevels;                                     // 0x0048 (size: 0x10)
    TArray<FName> DisableProceduralLevels;                                            // 0x0058 (size: 0x10)
    FSimpleBlobShadowDecalComponentMapper SimpleBlobShadowDecalComponentMapper;       // 0x0068 (size: 0x10)

}; // Size: 0x78

class ULightCullingSettings : public UDataAsset
{
    ELightCullingDistanceOverride DistanceOverride;                                   // 0x0030 (size: 0x1)
    float MaxDrawDistanceMeters;                                                      // 0x0034 (size: 0x4)
    float MaxDistanceFadeRangeMeters;                                                 // 0x0038 (size: 0x4)
    float AutoMaxDistanceFadeRangePercentage;                                         // 0x003C (size: 0x4)
    float SuspiciouslyLargeMaxDrawDistanceMeters;                                     // 0x0040 (size: 0x4)
    float MovableShadowsStartDistanceMeters;                                          // 0x0044 (size: 0x4)
    int32 LimitMovableShadowCastingLights;                                            // 0x0048 (size: 0x4)
    float NonMovableShadowsStartDistanceMeters;                                       // 0x004C (size: 0x4)
    int32 LimitNonMovableShadowCastingLights;                                         // 0x0050 (size: 0x4)
    float AffectVolumetricLightingStartDistanceMeters;                                // 0x0054 (size: 0x4)
    int32 LimitAffectVolumetricLightingLights;                                        // 0x0058 (size: 0x4)
    float VolumetricScatteringDistanceMeters;                                         // 0x005C (size: 0x4)
    float VolumetricScatteringFadeRangeMeters;                                        // 0x0060 (size: 0x4)
    int32 LimitVolumetricScatteringLights;                                            // 0x0064 (size: 0x4)
    float VolumetricShadowStartDistanceMeters;                                        // 0x0068 (size: 0x4)
    int32 LimitVolumetricShadowingLights;                                             // 0x006C (size: 0x4)
    float AffectTranslucentLightingStartDistanceMeters;                               // 0x0070 (size: 0x4)
    int32 LimitAffectTranslucentLightingLights;                                       // 0x0074 (size: 0x4)
    float ContactShadowsStartDistanceMeters;                                          // 0x0078 (size: 0x4)
    int32 LimitContactShadowingLights;                                                // 0x007C (size: 0x4)
    float MoveableLightStartDistanceMeters;                                           // 0x0080 (size: 0x4)
    int32 LimitMoveableLights;                                                        // 0x0084 (size: 0x4)
    float TickingLightStartDistanceMeters;                                            // 0x0088 (size: 0x4)
    float CharacterProjectedShadowsEndMeters;                                         // 0x008C (size: 0x4)
    int32 MaxCharacterProjectedShadows;                                               // 0x0090 (size: 0x4)
    float CapsuleShadowsEndMeters;                                                    // 0x0094 (size: 0x4)
    int32 MaxCharacterCapsuleShadows;                                                 // 0x0098 (size: 0x4)
    float CharacterContactShadowsStartMeters;                                         // 0x009C (size: 0x4)
    float CharacterContactShadowsEndMeters;                                           // 0x00A0 (size: 0x4)
    int32 MaxCharacterContactShadows;                                                 // 0x00A4 (size: 0x4)
    float BlobShadowsEndMeters;                                                       // 0x00A8 (size: 0x4)
    int32 MaxCharacterBlobShadows;                                                    // 0x00AC (size: 0x4)
    float CharacterIndirectCapsuleShadowsEndMeters;                                   // 0x00B0 (size: 0x4)
    float CapsuleIndirectShadowMinVisibility;                                         // 0x00B4 (size: 0x4)
    int32 MaxCharacterIndirectCapsuleShadows;                                         // 0x00B8 (size: 0x4)
    float CharacterLightChannelEndMeters;                                             // 0x00BC (size: 0x4)
    int32 MaxCharactersInLightChannel;                                                // 0x00C0 (size: 0x4)
    FLightCullingCameraSetup CameraSetup;                                             // 0x00C4 (size: 0x4)
    float DistanceCulledUpdateMarginMeters;                                           // 0x00C8 (size: 0x4)
    uint8 bControlMovableShadowsStart;                                                // 0x00CC (size: 0x1)
    uint8 bControlNonMovableShadowsStart;                                             // 0x00CC (size: 0x1)
    uint8 bControlVolumetricIntensity;                                                // 0x00CC (size: 0x1)
    uint8 bControlVolumetricShadow;                                                   // 0x00CC (size: 0x1)
    uint8 bControlAffectVolumetricLighting;                                           // 0x00CC (size: 0x1)
    uint8 bControlAffectTranslucentLighting;                                          // 0x00CC (size: 0x1)
    uint8 bControlContactShadows;                                                     // 0x00CC (size: 0x1)
    uint8 bControlMoveable;                                                           // 0x00CC (size: 0x1)
    uint8 bControlTicking;                                                            // 0x00CD (size: 0x1)
    uint8 bAutoMaxDistanceFadeRangePercentage;                                        // 0x00CD (size: 0x1)
    uint8 bLimitMovableShadowCastingLights;                                           // 0x00CD (size: 0x1)
    uint8 bLimitNonMovableShadowCastingLights;                                        // 0x00CD (size: 0x1)
    uint8 bLimitVolumetricScatteringLights;                                           // 0x00CD (size: 0x1)
    uint8 bLimitVolumetricShadowingLights;                                            // 0x00CD (size: 0x1)
    uint8 bLimitAffectVolumetricLighting;                                             // 0x00CD (size: 0x1)
    uint8 bLimitAffectTranslucentLighting;                                            // 0x00CD (size: 0x1)
    uint8 bLimitContactShadowingLights;                                               // 0x00CE (size: 0x1)
    uint8 bLimitMoveableLights;                                                       // 0x00CE (size: 0x1)
    uint8 bLimitCharacterProjectedShadows;                                            // 0x00CE (size: 0x1)
    uint8 bLimitCharacterCapsuleShadows;                                              // 0x00CE (size: 0x1)
    uint8 bLimitCharactersInLightChannel;                                             // 0x00CE (size: 0x1)
    uint8 bEnableCharacterIndirectCapsuleShadows;                                     // 0x00CE (size: 0x1)
    uint8 bLimitCharacterIndirectCapsuleShadows;                                      // 0x00CE (size: 0x1)
    uint8 bLimitCharacterContactShadows;                                              // 0x00CE (size: 0x1)
    uint8 bUseCharacterContactShadowsStart;                                           // 0x00CF (size: 0x1)
    uint8 bUseCharacterContactShadowsEnd;                                             // 0x00CF (size: 0x1)
    uint8 bDisablePlayerContactShadows;                                               // 0x00CF (size: 0x1)
    uint8 bEnableCharacterBlobShadows;                                                // 0x00CF (size: 0x1)
    uint8 bLimitCharacterBlobShadows;                                                 // 0x00CF (size: 0x1)
    uint8 bEnableCharacterFadeOut;                                                    // 0x00CF (size: 0x1)
    uint8 bUseTrueLightShapes;                                                        // 0x00CF (size: 0x1)

}; // Size: 0xD0

class ULightMobilityManager : public UObject
{
    class UWorld* World;                                                              // 0x0078 (size: 0x8)
    bool bAutoManageMobility;                                                         // 0x0080 (size: 0x1)

}; // Size: 0x88

class UPointLightComponentWithCullingSettings : public UPointLightComponent
{
    FLightCullingPerLightSettings LightCullingSettings;                               // 0x03E0 (size: 0x3)

}; // Size: 0x3F0

class URectLightComponentWithCullingSettings : public URectLightComponent
{
    FLightCullingPerLightSettings LightCullingSettings;                               // 0x03E8 (size: 0x3)

}; // Size: 0x3F0

class USimpleBlobShadowDecalCharacterComponent : public USimpleBlobShadowDecalComponent
{
}; // Size: 0x5B0

class USimpleBlobShadowDecalComponent : public UDecalComponent
{
    float Scale;                                                                      // 0x0568 (size: 0x4)
    float ZTweak;                                                                     // 0x056C (size: 0x4)
    float MaxDrawDistance;                                                            // 0x0570 (size: 0x4)
    float InAirFadeDistanceStart;                                                     // 0x0574 (size: 0x4)
    float InAirFadeDistance;                                                          // 0x0578 (size: 0x4)
    float MinOpacityDistance;                                                         // 0x057C (size: 0x4)
    float MinOpacity;                                                                 // 0x0580 (size: 0x4)
    float MaxOpacityDistance;                                                         // 0x0584 (size: 0x4)
    float MaxOpacity;                                                                 // 0x0588 (size: 0x4)
    bool bUseBoundsCenter;                                                            // 0x058C (size: 0x1)
    class UMaterialInterface* DefaultDecalMaterial;                                   // 0x0590 (size: 0x8)
    class UMaterialInstanceDynamic* DecalMID;                                         // 0x0598 (size: 0x8)
    bool bEnabled;                                                                    // 0x05A0 (size: 0x1)

}; // Size: 0x5B0

class USimpleBlobShadowDecalNoDrawComponent : public USimpleBlobShadowDecalComponent
{
}; // Size: 0x5B0

class USpotLightComponentWithCullingSettings : public USpotLightComponent
{
    FLightCullingPerLightSettings LightCullingSettings;                               // 0x03E8 (size: 0x3)

}; // Size: 0x3F0

#endif
