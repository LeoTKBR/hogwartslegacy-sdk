#ifndef UE4SS_SDK_UtilitiesRuntime_HPP
#define UE4SS_SDK_UtilitiesRuntime_HPP

#include "UtilitiesRuntime_enums.hpp"

struct FCurtainStageEntry
{
    double EnableAtTime;                                                              // 0x0000 (size: 0x8)
    FCurtainStageOptions StageOptions;                                                // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FCurtainStageOptions
{
    uint8 Spinner;                                                                    // 0x0000 (size: 0x1)
    uint8 LoadingText;                                                                // 0x0000 (size: 0x1)
    uint8 StaticImage;                                                                // 0x0000 (size: 0x1)
    uint8 Tips;                                                                       // 0x0000 (size: 0x1)
    uint8 ProgressBar;                                                                // 0x0000 (size: 0x1)

}; // Size: 0x4

struct FGeneratedHandle
{
    int32 Handle;                                                                     // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FIconInfo : public FTableRowBase
{
    TSoftObjectPtr<class UTexture2D> Icon;                                            // 0x0008 (size: 0x28)
    bool Locked;                                                                      // 0x0030 (size: 0x1)
    float HAngle;                                                                     // 0x0034 (size: 0x4)
    float VAngle;                                                                     // 0x0038 (size: 0x4)
    float FieldOfView;                                                                // 0x003C (size: 0x4)
    float Padding;                                                                    // 0x0040 (size: 0x4)
    float LightHAngle;                                                                // 0x0044 (size: 0x4)
    float LightVAngle;                                                                // 0x0048 (size: 0x4)
    FVector CameraOffset;                                                             // 0x004C (size: 0xC)
    TSoftObjectPtr<class UAnimSequence> AnimSequence;                                 // 0x0058 (size: 0x28)
    float AnimPercent;                                                                // 0x0080 (size: 0x4)
    FName CopyIconInfoRowName;                                                        // 0x0084 (size: 0x8)

}; // Size: 0x90

struct FLandscapePointData
{
    FVector PointLocation;                                                            // 0x0000 (size: 0xC)
    FVector TangentLocation;                                                          // 0x000C (size: 0xC)
    float Width;                                                                      // 0x0018 (size: 0x4)
    TArray<FName> Tags;                                                               // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FLandscapeRoadData
{
    TArray<FLandscapePointData> RoadPoints;                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FPhase
{
    float PhaseValue;                                                                 // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FVariantMapHandle : public FGeneratedHandle
{
}; // Size: 0x4

struct FWordRow : public FTableRowBase
{
    FString Locale;                                                                   // 0x0008 (size: 0x10)
    bool bAlwaysCheck;                                                                // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FWorldActorReference : public FWorldObjectReference
{
}; // Size: 0x20

struct FWorldObjectReference
{
    FString ObjectReferenceString_NoMarkup;                                           // 0x0000 (size: 0x10)
    TWeakObjectPtr<class UObject> CachedObjectPtr;                                    // 0x0010 (size: 0x8)
    TWeakObjectPtr<class UWorld> CachedForWorld;                                      // 0x0018 (size: 0x8)

}; // Size: 0x20

class UBlueprintHelper : public UBlueprintFunctionLibrary
{

    void SortStrings(TArray<FString> Strings);
    void SortNames(TArray<FName> Names);
    void SortInts(TArray<int32> Ints);
    void SkipCriticalLoad();
    void SetSceneComponentMobility(class USceneComponent* SceneComp, TEnumAsByte<EComponentMobility::Type> NewMobility);
    void ResolveSoftClassReference(TSoftClassPtr<UObject> Class);
    void RemoveDataTableRow(class UDataTable* Table, FName RowName);
    void RecursiveGetLandscapeRoadsDataFromProxy(class ALandscapeProxy* Prxy);
    void RecursiveGetLandscapeRoadsData();
    void PositionCameraToFitActor(class UCameraComponent* Camera, class AActor* Actor, TArray<FString> OnlyTheseComponents, float Padding, float AspectRatio);
    void LoadSyncronousStaticMesh(TSoftObjectPtr<class UStaticMesh> UnloadedMesh, class UStaticMesh*& LoadedMesh);
    void LoadSyncronousActorClass(TSoftClassPtr<AActor> UnloadedClass, TSubclassOf<class AActor>& LoadedClass);
    void IsPointOnCamera(const class UObject* WorldContextObject, FVector Point, float MarginPercent, int32 PlayerIndex);
    void IsPlayerCharacter(class AActor* Actor, EIsPlayer& Branches);
    void IsObjectInGameWorld(class UObject* Object);
    void GetWorldOptions(const class UObject* WorldContextObject);
    void GetWorldFromLevelScriptable(class ULevel* InLevel);
    void GetWorldFromLevel(class ULevel* InLevel);
    void GetPersistentLevel(const class UObject* WorldContextObject);
    void GetLoadedLevelFromStreamingLevel(class ULevelStreaming* InStreamingLevel);
    void GetLevelName(class ULevel* InLevel);
    void GetLevelFromActorScriptable(class AActor* InActor);
    void GetLevelFromActor(class AActor* InActor);
    void GetCurrentLevel(const class UObject* WorldContextObject);
    void GetCameraPositionToFitActor(class AActor* Actor, FVector CameraDir, float HorizontalFieldOfView, float AspectRatio, FVector& OutCameraPos, FVector& OutTargetPos, TArray<FString> OnlyTheseComponents, float Padding);
    void GetActorBounds(class AActor* Actor, FVector& Origin, FVector& BoxExtent);
    void GetActorBoundingBox(class AActor* Actor);
    void GetAccurateActorBounds(class AActor* Actor, TArray<FString> OnlyTheseComponents);
    void ForceUnloadLevels();
    void ForceSimpleLevels();
    void ForceLoadMaps();
    void ForceFullLevels();
    void FloatCurve_FindTimeFromValue(class UCurveFloat* CurveFloat, float InValue, float& OutValue);
    void FindLevelStreamingForLevel(class ULevel* InLevel);
    void EvaluateFloatCurve(const FInterpCurveFloat& InterpFloatCurve, float Pos, float DefaultValue);
    void DisplayMapName();
    void CreateFloatCurve(TArray<float> Values);
    void CompareAgainstHashKey(FString S, const int32 Key, ETwoBranches& Branches);
}; // Size: 0x28

class UCurtainStageSettings : public UObject
{
    TArray<FCurtainStageEntry> CurtainStages;                                         // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCurtainSubsystem : public UGameInstanceSubsystem
{
    TSubclassOf<class UUserWidget> CurtainWidgetClass;                                // 0x0038 (size: 0x8)
    FCurtainSubsystemOnCurtainLowered OnCurtainLowered;                               // 0x0040 (size: 0x10)
    void OnCurtainChanged();
    FCurtainSubsystemOnCurtainRaised OnCurtainRaised;                                 // 0x0050 (size: 0x10)
    void OnCurtainChanged();
    FCurtainSubsystemOnLienholdersChanged OnLienholdersChanged;                       // 0x0060 (size: 0x10)
    void OnCurtainChanged();
    FCurtainSubsystemOnCurtainStageOptionsChanged OnCurtainStageOptionsChanged;       // 0x0070 (size: 0x10)
    void OnCurtainStage(FCurtainStageOptions CurtainStageOptions);
    class UUserWidget* CurtainWidget;                                                 // 0x0128 (size: 0x8)

    void LowerCurtain(const class UObject* WhosAsking, FName WhatsYourName);
    void IsCurtainDown(const class UObject* WhosAsking);
    void GetLienholderNames();
}; // Size: 0x140

class UCustomInterp : public UObject
{
}; // Size: 0x28

class UHandleGenerator : public UObject
{
    TMap<uint32, UHandleLinkInfo*> m_linkInfoMap;                                     // 0x0028 (size: 0x50)

}; // Size: 0x78

class UHandleLink : public UObject
{
    class UObject* m_pObject;                                                         // 0x0038 (size: 0x8)

}; // Size: 0x48

class UHandleLinkInfo : public UObject
{
    TMap<uint32, UHandleLink*> m_handleToLinkMap;                                     // 0x0040 (size: 0x50)

}; // Size: 0x98

class UIconEditorFunctionLibrary : public UBlueprintFunctionLibrary
{

    void UpdateIconTableRow(class UDataTable* Table, FName RowName, const FIconInfo& IconInfo, bool bSave);
    void SaveImageFromRenderTargets(FName Name, class UTextureRenderTarget2D* ColorTextureRenderTarget, int32 DownResFactor);
    void GetAnimationsForSkeleton(class USkeleton* Skeleton);
    void CreateTextureFromRenderTargets(class UTextureRenderTarget2D* ColorTextureRenderTarget, FString PackageName, int32 DownResFactor, class UTextureRenderTarget2D* AlphaTextureRenderTarget);
}; // Size: 0x28

class UKeyboardTrigger : public UObject
{
}; // Size: 0x30

class ULoadComplete : public UObject
{

    void OnLoadCompleteCallback();
}; // Size: 0x30

class UManagedCharacterComponent : public UManagedStateComponent
{

    void StartSettingMovementMode(TEnumAsByte<EMovementMode> InMovementMode, EManagedMovementModePriority Priority, const class UObject* Provider);
    void SetStartFacialEmotionWithTags(EFacialEmotion Emotion, class UObject* Provider, float Transition, EManagedFacialEmotionPriority ManagedFacialEmotionPriority, FGameplayTagContainer AnimTags);
    void SetStartFacialEmotion(EFacialEmotion Emotion, class UObject* Provider, float Transition, EManagedFacialEmotionPriority ManagedFacialEmotionPriority);
    void SetFinishFacialEmotion(class UObject* Provider, EManagedFacialEmotionPriority ManagedFacialEmotionPriority);
    void SetDefaultFacialEmotion(EFacialEmotion Emotion, float Transition);
    void FinishSettingMovementMode(EManagedMovementModePriority Priority, const class UObject* Provider);
}; // Size: 0x3B8

class UManagedStateComponent : public UActorComponent
{

    void BP_TryFinishSettingHiddenUnprioritized(class AActor* Actor, class UObject* Provider);
    void BP_StartSettingHiddenUnprioritized(class AActor* Actor, bool IsHidden, class UObject* Provider);
    void BP_StartSettingHiddenPrioritized(class AActor* Actor, bool IsHidden, EManagedVisibilityPriority Priority, class UObject* Provider);
    void BP_FinishSettingHiddenUnprioritized(class AActor* Actor, class UObject* Provider);
    void BP_FinishSettingHiddenPrioritized(class AActor* Actor, EManagedVisibilityPriority Priority, class UObject* Provider);
}; // Size: 0x178

class UPreferredNavDataPathFollowingComponent : public UPathFollowingComponent
{
    FSoftClassPath PreferredNavData;                                                  // 0x0270 (size: 0x18)
    FSoftClassPath ReplacedNavData;                                                   // 0x0288 (size: 0x18)

}; // Size: 0x2A0

class UPulldownMenu : public UComboBoxString
{
    bool LockPulldownWidth;                                                           // 0x0E00 (size: 0x1)

}; // Size: 0xE28

class URaiseCurtainAction : public UBlueprintAsyncActionBase
{
    FRaiseCurtainActionCurtainRaised CurtainRaised;                                   // 0x0030 (size: 0x10)
    void RaiseCurtainActionOutputPin();
    class UCurtainSubsystem* CurtainSubsystem;                                        // 0x0040 (size: 0x8)
    class UObject* WhosAsking;                                                        // 0x0048 (size: 0x8)

    void RaiseCurtain(class UObject* WhosAsking);
    void OnCurtainRaised();
}; // Size: 0x50

class USplineHelper : public UObject
{

    void IsLocationCloseEnoughToSplineAtDistance(class USplineComponent* SplineComponent, float DistanceAlongSpline, FVector TestLocation, float DistanceRange, bool bDebug);
    void GetDistanceAlongSplineFromWorldLocation(class USplineComponent* SplineComponent, FVector Location, bool& bFound);
}; // Size: 0x28

class UStaticBP_ActorReferenceHelper : public UBlueprintFunctionLibrary
{

    void GetActorFromReference(class UObject* WorldContext, FWorldActorReference ActorReference, class AActor*& Actor);
}; // Size: 0x28

class UVariantMap : public UObject
{

    void VariantExists_FromHandle(FVariantMapHandle VarMapHandle, FName Name);
    void VariantExists(FName Name);
    void RetrieveVariantMap(FVariantMapHandle VarMapHandle);
    void GetVariantName_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FName DefaultValue, bool& bFound);
    void GetVariantName(FName Name, FName DefaultValue, bool& bFound);
    void GetVariantInt32_FromHandle(FVariantMapHandle VarMapHandle, FName Name, int32 DefaultValue, bool& bFound);
    void GetVariantInt32(FName Name, int32 DefaultValue, bool& bFound);
    void GetVariantFVector_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector DefaultValue, bool& bFound);
    void GetVariantFVector2D_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector2D DefaultValue, bool& bFound);
    void GetVariantFVector2D(FName Name, FVector2D DefaultValue, bool& bFound);
    void GetVariantFVector(FName Name, FVector DefaultValue, bool& bFound);
    void GetVariantFTransform_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FTransform DefaultValue, bool& bFound);
    void GetVariantFTransform(FName Name, FTransform DefaultValue, bool& bFound);
    void GetVariantFString_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FString DefaultValue, bool& bFound);
    void GetVariantFString(FName Name, FString DefaultValue, bool& bFound);
    void GetVariantFRotator_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FRotator DefaultValue, bool& bFound);
    void GetVariantFRotator(FName Name, FRotator DefaultValue, bool& bFound);
    void GetVariantFloat_FromHandle(FVariantMapHandle VarMapHandle, FName Name, float DefaultValue, bool& bFound);
    void GetVariantFloat(FName Name, float DefaultValue, bool& bFound);
    void GetVariantBool_FromHandle(FVariantMapHandle VarMapHandle, FName Name, bool DefaultValue, bool& bFound);
    void GetVariantBool(FName Name, bool DefaultValue, bool& bFound);
    void GetHandle_FromObject(class UObject* InObject);
    void GetHandle();
    void DuplicateVariantMap(FVariantMapHandle VarMapHandle, bool bDestroy);
    void DestroyVariantMap(FVariantMapHandle VarMapHandle);
    void CreateVariantMap();
    void AddVariantName_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FName Value);
    void AddVariantName(FName Name, FName Value);
    void AddVariantInt32_FromHandle(FVariantMapHandle VarMapHandle, FName Name, int32 Value);
    void AddVariantInt32(FName Name, int32 Value);
    void AddVariantFVector_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector Value);
    void AddVariantFVector2D_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector2D Value);
    void AddVariantFVector2D(FName Name, FVector2D Value);
    void AddVariantFVector(FName Name, FVector Value);
    void AddVariantFTransform_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FTransform Value);
    void AddVariantFTransform(FName Name, FTransform Value);
    void AddVariantFString_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FString Value);
    void AddVariantFString(FName Name, FString Value);
    void AddVariantFRotator_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FRotator Value);
    void AddVariantFRotator(FName Name, FRotator Value);
    void AddVariantFloat_FromHandle(FVariantMapHandle VarMapHandle, FName Name, float Value);
    void AddVariantFloat(FName Name, float Value);
    void AddVariantBool_FromHandle(FVariantMapHandle VarMapHandle, FName Name, bool Value);
    void AddVariantBool(FName Name, bool Value);
    void AbsorbVariantMap_FromHandle(FVariantMapHandle MasterVarMapHandle, FVariantMapHandle VarMapHandleToAbsorb);
    void AbsorbVariantMap(class UVariantMap* VarMapHandleToAbsorb);
}; // Size: 0x80

class UWizardWordsFunctionLibrary : public UBlueprintFunctionLibrary
{

    void EncryptString(FString Word);
}; // Size: 0x28

#endif
