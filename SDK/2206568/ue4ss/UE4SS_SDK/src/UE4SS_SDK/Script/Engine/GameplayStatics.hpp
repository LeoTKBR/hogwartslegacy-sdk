#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/DialogueContext.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/EDrawDebugTrace.hpp>
#include <UE4SS_SDK/Script/Engine/EMouseCaptureMode.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/EPSCPoolMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ESuggestProjVelocityTraceOption.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/PredictProjectilePathParams.hpp>
#include <UE4SS_SDK/Script/Engine/PredictProjectilePathResult.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class AController;
    class AGameModeBase;
    class AGameStateBase;
    class APawn;
    class APlayerCameraManager;
    class APlayerController;
    class UAudioComponent;
    class UBlueprint;
    class UCameraShakeBase;
    class UDamageType;
    class UDecalComponent;
    class UDialogueWave;
    class UForceFeedbackAttenuation;
    class UForceFeedbackComponent;
    class UForceFeedbackEffect;
    class UGameInstance;
    class UInterface;
    class ULevelStreaming;
    class UMaterialInterface;
    class UObject;
    class UParticleSystem;
    class UParticleSystemComponent;
    class UPhysicalMaterial;
    class UPrimitiveComponent;
    class UReverbEffect;
    class USaveGame;
    class USceneComponent;
    class USoundAttenuation;
    class USoundBase;
    class USoundClass;
    class USoundConcurrency;
    class USoundMix;
    class UStaticMesh;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayStatics : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UnRetainAllSoundsInSoundClass(USoundClass* InSoundClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:UnRetainAllSoundsInSoundClass", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(InSoundClass, USoundClass*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnloadStreamLevelBySoftObjectPtr(UObject* WorldContextObject, TSoftObjectPtr<UWorld> Level, FLatentActionInfo LatentInfo, bool bShouldBlockOnUnload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:UnloadStreamLevelBySoftObjectPtr", 73)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, TSoftObjectPtr<UWorld>, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x30, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bShouldBlockOnUnload, bool, 0x48)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnloadStreamLevel(UObject* WorldContextObject, FName LevelName, FLatentActionInfo LatentInfo, bool bShouldBlockOnUnload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:UnloadStreamLevel", 41)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bShouldBlockOnUnload, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SuggestProjectileVelocity_CustomArc(UObject* WorldContextObject, FVector& OutLaunchVelocity, FVector StartPos, FVector EndPos, float OverrideGravityZ, float ArcParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SuggestProjectileVelocity_CustomArc", 53)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(StartPos, 0x14)
            UE_COPY_VECTOR(EndPos, 0x20)
            UE_COPY_PROPERTY_CUSTOM(OverrideGravityZ, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(ArcParam, float, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLaunchVelocity, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x34)
        }
        static UAudioComponent* SpawnSoundAttached(USoundBase* Sound, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, bool bStopWhenAttachedToDestroyed, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundAttenuation* AttenuationSettings, USoundConcurrency* ConcurrencySettings, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnSoundAttached", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x31)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, USoundAttenuation*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ConcurrencySettings, USoundConcurrency*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAudioComponent*, 0x58)
        }
        static UAudioComponent* SpawnSoundAtLocation(UObject* WorldContextObject, USoundBase* Sound, FVector Location, FRotator Rotation, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundAttenuation* AttenuationSettings, USoundConcurrency* ConcurrencySettings, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnSoundAtLocation", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, USoundAttenuation*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ConcurrencySettings, USoundConcurrency*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAudioComponent*, 0x50)
        }
        static UAudioComponent* SpawnSound2D(UObject* WorldContextObject, USoundBase* Sound, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundConcurrency* ConcurrencySettings, bool bPersistAcrossLevelTransition, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnSound2D", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ConcurrencySettings, USoundConcurrency*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bPersistAcrossLevelTransition, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAudioComponent*, 0x30)
        }
        static UObject* SpawnObject(UClass* ObjectClass, UObject* Outer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnObject", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(ObjectClass, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Outer, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x10)
        }
        static UForceFeedbackComponent* SpawnForceFeedbackAttached(UForceFeedbackEffect* ForceFeedbackEffect, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, bool bStopWhenAttachedToDestroyed, bool bLooping, float IntensityMultiplier, float StartTime, UForceFeedbackAttenuation* AttenuationSettings, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnForceFeedbackAttached", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(ForceFeedbackEffect, UForceFeedbackEffect*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x31)
            UE_COPY_PROPERTY_CUSTOM(bLooping, bool, 0x32)
            UE_COPY_PROPERTY_CUSTOM(IntensityMultiplier, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, UForceFeedbackAttenuation*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UForceFeedbackComponent*, 0x50)
        }
        static UForceFeedbackComponent* SpawnForceFeedbackAtLocation(UObject* WorldContextObject, UForceFeedbackEffect* ForceFeedbackEffect, FVector Location, FRotator Rotation, bool bLooping, float IntensityMultiplier, float StartTime, UForceFeedbackAttenuation* AttenuationSettings, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnForceFeedbackAtLocation", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ForceFeedbackEffect, UForceFeedbackEffect*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bLooping, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(IntensityMultiplier, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, UForceFeedbackAttenuation*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UForceFeedbackComponent*, 0x48)
        }
        static UParticleSystemComponent* SpawnEmitterAttached(UParticleSystem* EmitterTemplate, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, FVector Scale, TEnumAsByte<EAttachLocation::Type> LocationType, bool bAutoDestroy, EPSCPoolMethod PoolingMethod, bool bAutoActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnEmitterAttached", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(EmitterTemplate, UParticleSystem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_VECTOR(Scale, 0x30)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x3D)
            UE_COPY_PROPERTY_CUSTOM(PoolingMethod, EPSCPoolMethod, 0x3E)
            UE_COPY_PROPERTY_CUSTOM(bAutoActivate, bool, 0x3F)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UParticleSystemComponent*, 0x40)
        }
        static UParticleSystemComponent* SpawnEmitterAtLocation(UObject* WorldContextObject, UParticleSystem* EmitterTemplate, FVector Location, FRotator Rotation, FVector Scale, bool bAutoDestroy, EPSCPoolMethod PoolingMethod, bool bAutoActivateSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnEmitterAtLocation", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EmitterTemplate, UParticleSystem*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x1C, 0x8)
            UE_COPY_VECTOR(Scale, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x34)
            UE_COPY_PROPERTY_CUSTOM(PoolingMethod, EPSCPoolMethod, 0x35)
            UE_COPY_PROPERTY_CUSTOM(bAutoActivateSystem, bool, 0x36)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UParticleSystemComponent*, 0x38)
        }
        static UAudioComponent* SpawnDialogueAttached(UDialogueWave* Dialogue, FDialogueContext& Context, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, bool bStopWhenAttachedToDestroyed, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundAttenuation* AttenuationSettings, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnDialogueAttached", 112)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Dialogue, UDialogueWave*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x28)
            UE_COPY_VECTOR(Location, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x3C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x3C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x3C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x49)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x4C)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x50)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x54)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, USoundAttenuation*, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x60)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Context, FDialogueContext, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UAudioComponent*, 0x68)
        }
        static UAudioComponent* SpawnDialogueAtLocation(UObject* WorldContextObject, UDialogueWave* Dialogue, FDialogueContext& Context, FVector Location, FRotator Rotation, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundAttenuation* AttenuationSettings, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnDialogueAtLocation", 104)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dialogue, UDialogueWave*, 0x8)
            UE_COPY_VECTOR(Location, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x34, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x34, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x34, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x44)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x48)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, USoundAttenuation*, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Context, FDialogueContext, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UAudioComponent*, 0x60)
        }
        static UAudioComponent* SpawnDialogue2D(UObject* WorldContextObject, UDialogueWave* Dialogue, FDialogueContext& Context, float VolumeMultiplier, float PitchMultiplier, float StartTime, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnDialogue2D", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dialogue, UDialogueWave*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x34)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Context, FDialogueContext, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UAudioComponent*, 0x38)
        }
        static UDecalComponent* SpawnDecalAttached(UMaterialInterface* DecalMaterial, FVector DecalSize, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, float LifeSpan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnDecalAttached", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DecalMaterial, UMaterialInterface*, 0x0)
            UE_COPY_VECTOR(DecalSize, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x20)
            UE_COPY_VECTOR(Location, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x34, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x34, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x34, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(LifeSpan, float, 0x44)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDecalComponent*, 0x48)
        }
        static UDecalComponent* SpawnDecalAtLocation(UObject* WorldContextObject, UMaterialInterface* DecalMaterial, FVector DecalSize, FVector Location, FRotator Rotation, float LifeSpan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SpawnDecalAtLocation", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DecalMaterial, UMaterialInterface*, 0x8)
            UE_COPY_VECTOR(DecalSize, 0x10)
            UE_COPY_VECTOR(Location, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x28, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LifeSpan, float, 0x34)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDecalComponent*, 0x38)
        }
        static void SetWorldTimeDilation(UWorld* World, float TimeDilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetWorldTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeDilation, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetWorldOriginLocation(UObject* WorldContextObject, FIntVector NewLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetWorldOriginLocation", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewLocation.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewLocation.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewLocation.Z, 0x8, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetViewportMouseCaptureMode(UObject* WorldContextObject, EMouseCaptureMode MouseCaptureMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetViewportMouseCaptureMode", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MouseCaptureMode, EMouseCaptureMode, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSubtitlesEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetSubtitlesEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSoundMixClassOverride(UObject* WorldContextObject, USoundMix* InSoundMixModifier, USoundClass* InSoundClass, float Volume, float Pitch, float FadeInTime, bool bApplyToChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetSoundMixClassOverride", 37)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundMixModifier, USoundMix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSoundClass, USoundClass*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Volume, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Pitch, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(FadeInTime, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bApplyToChildren, bool, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSoundClassDistanceScale(UObject* WorldContextObject, USoundClass* SoundClass, float DistanceAttenuationScale, float TimeSec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetSoundClassDistanceScale", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundClass, USoundClass*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DistanceAttenuationScale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TimeSec, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlayerControllerID(APlayerController* Player, int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetPlayerControllerID", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Player, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMaxAudioChannelsScaled(UObject* WorldContextObject, float MaxChannelCountScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetMaxAudioChannelsScaled", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxChannelCountScale, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGlobalTimeDilation(UObject* WorldContextObject, float TimeDilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetGlobalTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeDilation, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGlobalPitchModulation(UObject* WorldContextObject, float PitchModulation, float TimeSec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetGlobalPitchModulation", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PitchModulation, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeSec, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGlobalListenerFocusParameters(UObject* WorldContextObject, float FocusAzimuthScale, float NonFocusAzimuthScale, float FocusDistanceScale, float NonFocusDistanceScale, float FocusVolumeScale, float NonFocusVolumeScale, float FocusPriorityScale, float NonFocusPriorityScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetGlobalListenerFocusParameters", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FocusAzimuthScale, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NonFocusAzimuthScale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(FocusDistanceScale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NonFocusDistanceScale, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(FocusVolumeScale, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(NonFocusVolumeScale, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(FocusPriorityScale, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(NonFocusPriorityScale, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetGamePaused(UObject* WorldContextObject, bool bPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetGamePaused", 10)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPaused, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static void SetForceDisableSplitscreen(UObject* WorldContextObject, bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetForceDisableSplitscreen", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetEnableWorldRendering(UObject* WorldContextObject, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetEnableWorldRendering", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBaseSoundMix(UObject* WorldContextObject, USoundMix* InSoundMix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SetBaseSoundMix", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundMix, USoundMix*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SaveGameToSlot(USaveGame* SaveGameObject, FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:SaveGameToSlot", 29)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(SaveGameObject, USaveGame*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void RemovePlayer(APlayerController* Player, bool bDestroyPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:RemovePlayer", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Player, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDestroyPawn, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FVector RebaseZeroOriginOntoLocal(UObject* WorldContextObject, FVector WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:RebaseZeroOriginOntoLocal", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(WorldLocation, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static FVector RebaseLocalOriginOntoZero(UObject* WorldContextObject, FVector WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:RebaseLocalOriginOntoZero", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(WorldLocation, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static void PushSoundMixModifier(UObject* WorldContextObject, USoundMix* InSoundMixModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PushSoundMixModifier", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundMixModifier, USoundMix*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool ProjectWorldToScreen(APlayerController* Player, FVector& WorldPosition, FVector2D& ScreenPosition, bool bPlayerViewportRelative)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ProjectWorldToScreen", 30)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Player, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPlayerViewportRelative, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldPosition, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ScreenPosition, FVector2D, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1D)
        }
        static void PrimeSound(USoundBase* InSound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PrimeSound", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(InSound, USoundBase*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrimeAllSoundsInSoundClass(USoundClass* InSoundClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PrimeAllSoundsInSoundClass", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(InSoundClass, USoundClass*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PopSoundMixModifier(UObject* WorldContextObject, USoundMix* InSoundMixModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PopSoundMixModifier", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundMixModifier, USoundMix*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayWorldCameraShake(UObject* WorldContextObject, TSubclassOf<UCameraShakeBase> Shake, FVector epicenter, float InnerRadius, float OuterRadius, float Falloff, bool bOrientShakeTowardsEpicenter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PlayWorldCameraShake", 41)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Shake, TSubclassOf<UCameraShakeBase>, 0x8)
            UE_COPY_VECTOR(epicenter, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InnerRadius, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(OuterRadius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Falloff, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bOrientShakeTowardsEpicenter, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlaySoundAtLocation(UObject* WorldContextObject, USoundBase* Sound, FVector Location, FRotator Rotation, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundAttenuation* AttenuationSettings, USoundConcurrency* ConcurrencySettings, AActor* OwningActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PlaySoundAtLocation", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, USoundAttenuation*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ConcurrencySettings, USoundConcurrency*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(OwningActor, AActor*, 0x48)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlaySound2D(UObject* WorldContextObject, USoundBase* Sound, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundConcurrency* ConcurrencySettings, AActor* OwningActor, bool bIsUISound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PlaySound2D", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ConcurrencySettings, USoundConcurrency*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(OwningActor, AActor*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bIsUISound, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayDialogueAtLocation(UObject* WorldContextObject, UDialogueWave* Dialogue, FDialogueContext& Context, FVector Location, FRotator Rotation, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundAttenuation* AttenuationSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PlayDialogueAtLocation", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dialogue, UDialogueWave*, 0x8)
            UE_COPY_VECTOR(Location, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x34, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x34, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x34, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x44)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x48)
            UE_COPY_PROPERTY_CUSTOM(AttenuationSettings, USoundAttenuation*, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Context, FDialogueContext, 0x10)
        }
        static void PlayDialogue2D(UObject* WorldContextObject, UDialogueWave* Dialogue, FDialogueContext& Context, float VolumeMultiplier, float PitchMultiplier, float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:PlayDialogue2D", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dialogue, UDialogueWave*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Context, FDialogueContext, 0x10)
        }
        static FString ParseOption(FString& OPTIONS, FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ParseOption", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static void OpenLevelBySoftObjectPtr(UObject* WorldContextObject, TSoftObjectPtr<UWorld> Level, bool bAbsolute, FString& OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:OpenLevelBySoftObjectPtr", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, TSoftObjectPtr<UWorld>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAbsolute, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x38)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OpenLevel(UObject* WorldContextObject, FName LevelName, bool bAbsolute, FString& OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:OpenLevel", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAbsolute, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static FHitResult MakeHitResult(bool bBlockingHit, bool bInitialOverlap, float Time, float Distance, FVector Location, FVector ImpactPoint, FVector normal, FVector ImpactNormal, UPhysicalMaterial* PhysMat, AActor* HitActor, UPrimitiveComponent* HitComponent, FName HitBoneName, int32 HitItem, int32 ElementIndex, int32 FaceIndex, FVector TraceStart, FVector TraceEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:MakeHitResult", 268)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(bBlockingHit, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInitialOverlap, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x8)
            UE_COPY_VECTOR(Location, 0xC)
            UE_COPY_VECTOR(ImpactPoint, 0x18)
            UE_COPY_VECTOR(normal, 0x24)
            UE_COPY_VECTOR(ImpactNormal, 0x30)
            UE_COPY_PROPERTY_CUSTOM(PhysMat, UPhysicalMaterial*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(HitActor, AActor*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(HitComponent, UPrimitiveComponent*, 0x50)
            UE_COPY_PROPERTY_CUSTOM(HitBoneName, FName, 0x58)
            UE_COPY_PROPERTY_CUSTOM(HitItem, int32, 0x60)
            UE_COPY_PROPERTY_CUSTOM(ElementIndex, int32, 0x64)
            UE_COPY_PROPERTY_CUSTOM(FaceIndex, int32, 0x68)
            UE_COPY_VECTOR(TraceStart, 0x6C)
            UE_COPY_VECTOR(TraceEnd, 0x78)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FHitResult, 0x84)
        }
        static void LoadStreamLevelBySoftObjectPtr(UObject* WorldContextObject, TSoftObjectPtr<UWorld> Level, bool bMakeVisibleAfterLoad, bool bShouldBlockOnLoad, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:LoadStreamLevelBySoftObjectPtr", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, TSoftObjectPtr<UWorld>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bMakeVisibleAfterLoad, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bShouldBlockOnLoad, bool, 0x31)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x38, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LoadStreamLevel(UObject* WorldContextObject, FName LevelName, bool bMakeVisibleAfterLoad, bool bShouldBlockOnLoad, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:LoadStreamLevel", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bMakeVisibleAfterLoad, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bShouldBlockOnLoad, bool, 0x11)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x18, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static USaveGame* LoadGameFromSlot(FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:LoadGameFromSlot", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveGame*, 0x18)
        }
        static bool IsSplitscreenForceDisabled(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:IsSplitscreenForceDisabled", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsGamePaused(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:IsGamePaused", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool HasOption(FString& OPTIONS, FString& InKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:HasOption", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool HasLaunchOption(FString& OptionToCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:HasLaunchOption", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(OptionToCheck, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static int32 GrassOverlappingSphereCount(UObject* WorldContextObject, UStaticMesh* StaticMesh, FVector CenterPosition, float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GrassOverlappingSphereCount", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StaticMesh, UStaticMesh*, 0x8)
            UE_COPY_VECTOR(CenterPosition, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static FIntVector GetWorldOriginLocation(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetWorldOriginLocation", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntVector, 0x8)
        }
        static float GetWorldDeltaSeconds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetWorldDeltaSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        // Function 'GetViewProjectionMatrix' omitted: a parameter or return type is not representable in this SDK.
        static EMouseCaptureMode GetViewportMouseCaptureMode(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetViewportMouseCaptureMode", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMouseCaptureMode, 0x8)
        }
        static float GetUnpausedTimeSeconds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetUnpausedTimeSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetTimeSeconds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetTimeSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int32 GetTexturesYetToStream(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetTexturesYetToStream", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static TEnumAsByte<EPhysicalSurface> GetSurfaceType(FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetSurfaceType", 137)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPhysicalSurface>, 0x88)
        }
        static ULevelStreaming* GetStreamingLevel(UObject* WorldContextObject, FName PackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetStreamingLevel", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreaming*, 0x10)
        }
        static float GetRealTimeSeconds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetRealTimeSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static APawn* GetPlayerPawn(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetPlayerPawn", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x10)
        }
        static int32 GetPlayerControllerID(APlayerController* Player)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetPlayerControllerID", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Player, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static APlayerController* GetPlayerControllerFromID(UObject* WorldContextObject, int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetPlayerControllerFromID", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x10)
        }
        static APlayerController* GetPlayerController(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetPlayerController", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x10)
        }
        static ACharacter* GetPlayerCharacter(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetPlayerCharacter", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACharacter*, 0x10)
        }
        static APlayerCameraManager* GetPlayerCameraManager(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetPlayerCameraManager", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerCameraManager*, 0x10)
        }
        static FString GetPlatformName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetPlatformName", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static UClass* GetObjectClass(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetObjectClass", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x8)
        }
        static int32 GetMaxAudioChannelCount(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetMaxAudioChannelCount", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static void GetKeyValue(FString& Pair, FString& Key, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetKeyValue", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Pair, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FString, 0x20)
        }
        static int32 GetIntOption(FString& OPTIONS, FString& Key, int32 DefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetIntOption", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        static float GetGlobalTimeDilation(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetGlobalTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static AGameStateBase* GetGameState(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetGameState", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AGameStateBase*, 0x8)
        }
        static AGameModeBase* GetGameMode(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetGameMode", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AGameModeBase*, 0x8)
        }
        static UGameInstance* GetGameInstance(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetGameInstance", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameInstance*, 0x8)
        }
        static bool GetEnableWorldRendering(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetEnableWorldRendering", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static UReverbEffect* GetCurrentReverbEffect(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetCurrentReverbEffect", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UReverbEffect*, 0x8)
        }
        static FString GetCurrentLevelName(UObject* WorldContextObject, bool bRemovePrefixString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetCurrentLevelName", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRemovePrefixString, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static bool GetClosestListenerLocation(UObject* WorldContextObject, FVector& Location, float MaximumRange, bool bAllowAttenuationOverride, FVector& ListenerPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetClosestListenerLocation", 41)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaximumRange, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bAllowAttenuationOverride, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ListenerPosition, FVector, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static float GetAudioTimeSeconds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetAudioTimeSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static void GetAllActorsWithTag(UObject* WorldContextObject, FName Tag, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetAllActorsWithTag", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x10)
        }
        static void GetAllActorsWithInterface(UObject* WorldContextObject, TSubclassOf<UInterface> Interface, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetAllActorsWithInterface", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Interface, TSubclassOf<UInterface>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x10)
        }
        static void GetAllActorsOfClassWithTag(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetAllActorsOfClassWithTag", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x18)
        }
        static void GetAllActorsOfClass(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetAllActorsOfClass", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x10)
        }
        static AActor* GetActorOfClass(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetActorOfClass", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x10)
        }
        static void GetActorArrayBounds(TArray<AActor*>& Actors, bool bOnlyCollidingComponents, FVector& Center, FVector& BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetActorArrayBounds", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(bOnlyCollidingComponents, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Center, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoxExtent, FVector, 0x20)
        }
        static FVector GetActorArrayAverageLocation(TArray<AActor*>& Actors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetActorArrayAverageLocation", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static void GetAccurateRealTime(int32& Seconds, float& PartialSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:GetAccurateRealTime", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Seconds, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PartialSeconds, float, 0x4)
        }
        static void FlushLevelStreaming(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:FlushLevelStreaming", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static AActor* FinishSpawningActor(AActor* Actor, FTransform& SpawnTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:FinishSpawningActor", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x40)
        }
        static AActor* FindNearestActor(FVector Origin, TArray<AActor*>& ActorsToCheck, float& Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:FindNearestActor", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_VECTOR(Origin, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToCheck, TArray<AActor*>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Distance, float, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x28)
        }
        static bool FindCollisionUV(FHitResult& Hit, int32 UVChannel, FVector2D& UV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:FindCollisionUV", 149)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(UVChannel, int32, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(UV, FVector2D, 0x8C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x94)
        }
        static void EnableLiveStreaming(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:EnableLiveStreaming", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool DoesSaveGameExist(FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:DoesSaveGameExist", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool DeprojectScreenToWorld(APlayerController* Player, FVector2D& ScreenPosition, FVector& WorldPosition, FVector& WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:DeprojectScreenToWorld", 41)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Player, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScreenPosition, FVector2D, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldPosition, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldDirection, FVector, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool DeleteGameInSlot(FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:DeleteGameInSlot", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static void DeactivateReverbEffect(UObject* WorldContextObject, FName TagName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:DeactivateReverbEffect", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TagName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static UAudioComponent* CreateSound2D(UObject* WorldContextObject, USoundBase* Sound, float VolumeMultiplier, float PitchMultiplier, float StartTime, USoundConcurrency* ConcurrencySettings, bool bPersistAcrossLevelTransition, bool bAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:CreateSound2D", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ConcurrencySettings, USoundConcurrency*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bPersistAcrossLevelTransition, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAudioComponent*, 0x30)
        }
        static USaveGame* CreateSaveGameObject(TSubclassOf<USaveGame> SaveGameClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:CreateSaveGameObject", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(SaveGameClass, TSubclassOf<USaveGame>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveGame*, 0x8)
        }
        static APlayerController* CreatePlayer(UObject* WorldContextObject, int32 ControllerId, bool bSpawnPlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:CreatePlayer", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSpawnPlayerController, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x10)
        }
        static void ClearSoundMixModifiers(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ClearSoundMixModifiers", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearSoundMixClassOverride(UObject* WorldContextObject, USoundMix* InSoundMixModifier, USoundClass* InSoundClass, float FadeOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ClearSoundMixClassOverride", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundMixModifier, USoundMix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSoundClass, USoundClass*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FadeOutTime, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CancelAsyncLoading()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:CancelAsyncLoading", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static void BreakHitResult(FHitResult& Hit, bool& bBlockingHit, bool& bInitialOverlap, float& Time, float& Distance, FVector& Location, FVector& ImpactPoint, FVector& normal, FVector& ImpactNormal, UPhysicalMaterial*& PhysMat, AActor*& HitActor, UPrimitiveComponent*& HitComponent, FName& HitBoneName, int32& HitItem, int32& ElementIndex, int32& FaceIndex, FVector& TraceStart, FVector& TraceEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:BreakHitResult", 268)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bBlockingHit, bool, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(bInitialOverlap, bool, 0x89)
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, float, 0x8C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Distance, float, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x94)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactPoint, FVector, 0xA0)
            UE_COPY_OUT_PROPERTY_CUSTOM(normal, FVector, 0xAC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactNormal, FVector, 0xB8)
            UE_COPY_OUT_PROPERTY_CUSTOM(PhysMat, UPhysicalMaterial*, 0xC8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitActor, AActor*, 0xD0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitComponent, UPrimitiveComponent*, 0xD8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitBoneName, FName, 0xE0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitItem, int32, 0xE8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ElementIndex, int32, 0xEC)
            UE_COPY_OUT_PROPERTY_CUSTOM(FaceIndex, int32, 0xF0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceStart, FVector, 0xF4)
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceEnd, FVector, 0x100)
        }
        static bool BlueprintSuggestProjectileVelocity(UObject* WorldContextObject, FVector& TossVelocity, FVector StartLocation, FVector EndLocation, float LaunchSpeed, float OverrideGravityZ, TEnumAsByte<ESuggestProjVelocityTraceOption::Type> TraceOption, float CollisionRadius, bool bFavorHighArc, bool bDrawDebug)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:BlueprintSuggestProjectileVelocity", 63)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(StartLocation, 0x14)
            UE_COPY_VECTOR(EndLocation, 0x20)
            UE_COPY_PROPERTY_CUSTOM(LaunchSpeed, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(OverrideGravityZ, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(TraceOption, TEnumAsByte<ESuggestProjVelocityTraceOption::Type>, 0x34)
            UE_COPY_PROPERTY_CUSTOM(CollisionRadius, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bFavorHighArc, bool, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bDrawDebug, bool, 0x3D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TossVelocity, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3E)
        }
        static bool Blueprint_PredictProjectilePath_ByTraceChannel(UObject* WorldContextObject, FHitResult& OutHit, TArray<FVector>& OutPathPositions, FVector& OutLastTraceDestination, FVector StartPos, FVector LaunchVelocity, bool bTracePath, float ProjectileRadius, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, float DrawDebugTime, float SimFrequency, float MaxSimTime, float OverrideGravityZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:Blueprint_PredictProjectilePath_ByTraceChannel", 245)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(StartPos, 0xAC)
            UE_COPY_VECTOR(LaunchVelocity, 0xB8)
            UE_COPY_PROPERTY_CUSTOM(bTracePath, bool, 0xC4)
            UE_COPY_PROPERTY_CUSTOM(ProjectileRadius, float, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ECollisionChannel>, 0xCC)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0xCD)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0xE0)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugTime, float, 0xE4)
            UE_COPY_PROPERTY_CUSTOM(SimFrequency, float, 0xE8)
            UE_COPY_PROPERTY_CUSTOM(MaxSimTime, float, 0xEC)
            UE_COPY_PROPERTY_CUSTOM(OverrideGravityZ, float, 0xF0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPathPositions, TArray<FVector>, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLastTraceDestination, FVector, 0xA0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0xD0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xF4)
        }
        static bool Blueprint_PredictProjectilePath_ByObjectType(UObject* WorldContextObject, FHitResult& OutHit, TArray<FVector>& OutPathPositions, FVector& OutLastTraceDestination, FVector StartPos, FVector LaunchVelocity, bool bTracePath, float ProjectileRadius, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, float DrawDebugTime, float SimFrequency, float MaxSimTime, float OverrideGravityZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:Blueprint_PredictProjectilePath_ByObjectType", 269)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(StartPos, 0xAC)
            UE_COPY_VECTOR(LaunchVelocity, 0xB8)
            UE_COPY_PROPERTY_CUSTOM(bTracePath, bool, 0xC4)
            UE_COPY_PROPERTY_CUSTOM(ProjectileRadius, float, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0xE0)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0xF8)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugTime, float, 0xFC)
            UE_COPY_PROPERTY_CUSTOM(SimFrequency, float, 0x100)
            UE_COPY_PROPERTY_CUSTOM(MaxSimTime, float, 0x104)
            UE_COPY_PROPERTY_CUSTOM(OverrideGravityZ, float, 0x108)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPathPositions, TArray<FVector>, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLastTraceDestination, FVector, 0xA0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0xD0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0xE8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10C)
        }
        static bool Blueprint_PredictProjectilePath_Advanced(UObject* WorldContextObject, FPredictProjectilePathParams& PredictParams, FPredictProjectilePathResult& PredictResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:Blueprint_PredictProjectilePath_Advanced", 289)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PredictParams, FPredictProjectilePathParams, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(PredictResult, FPredictProjectilePathResult, 0x68)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x120)
        }
        static AActor* BeginSpawningActorFromClass(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FTransform& SpawnTransform, bool bNoCollisionFail, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:BeginSpawningActorFromClass", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bNoCollisionFail, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x50)
        }
        static AActor* BeginSpawningActorFromBlueprint(UObject* WorldContextObject, UBlueprint* Blueprint, FTransform& SpawnTransform, bool bNoCollisionFail)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:BeginSpawningActorFromBlueprint", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Blueprint, UBlueprint*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bNoCollisionFail, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x48)
        }
        static AActor* BeginDeferredActorSpawnFromClass(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FTransform& SpawnTransform, ESpawnActorCollisionHandlingMethod CollisionHandlingOverride, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:BeginDeferredActorSpawnFromClass", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CollisionHandlingOverride, ESpawnActorCollisionHandlingMethod, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x50)
        }
        static bool AreSubtitlesEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:AreSubtitlesEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool AreAnyListenersWithinRange(UObject* WorldContextObject, FVector& Location, float MaximumRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:AreAnyListenersWithinRange", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaximumRange, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool ApplyRadialDamageWithFalloff(UObject* WorldContextObject, float BaseDamage, float MinimumDamage, FVector& Origin, float DamageInnerRadius, float DamageOuterRadius, float DamageFalloff, TSubclassOf<UDamageType> DamageTypeClass, TArray<AActor*>& IgnoreActors, AActor* DamageCauser, AController* InstigatedByController, TEnumAsByte<ECollisionChannel> DamagePreventionChannel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ApplyRadialDamageWithFalloff", 82)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BaseDamage, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MinimumDamage, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DamageInnerRadius, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(DamageOuterRadius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(DamageFalloff, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(DamageTypeClass, TSubclassOf<UDamageType>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(InstigatedByController, AController*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(DamagePreventionChannel, TEnumAsByte<ECollisionChannel>, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(IgnoreActors, TArray<AActor*>, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x51)
        }
        static bool ApplyRadialDamage(UObject* WorldContextObject, float BaseDamage, FVector& Origin, float DamageRadius, TSubclassOf<UDamageType> DamageTypeClass, TArray<AActor*>& IgnoreActors, AActor* DamageCauser, AController* InstigatedByController, bool bDoFullDamage, TEnumAsByte<ECollisionChannel> DamagePreventionChannel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ApplyRadialDamage", 75)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BaseDamage, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DamageRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DamageTypeClass, TSubclassOf<UDamageType>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(InstigatedByController, AController*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bDoFullDamage, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(DamagePreventionChannel, TEnumAsByte<ECollisionChannel>, 0x49)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(IgnoreActors, TArray<AActor*>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4A)
        }
        static float ApplyPointDamage(AActor* DamagedActor, float BaseDamage, FVector& HitFromDirection, FHitResult& HitInfo, AController* EventInstigator, AActor* DamageCauser, TSubclassOf<UDamageType> DamageTypeClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ApplyPointDamage", 188)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DamagedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BaseDamage, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventInstigator, AController*, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0xA8)
            UE_COPY_PROPERTY_CUSTOM(DamageTypeClass, TSubclassOf<UDamageType>, 0xB0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitFromDirection, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitInfo, FHitResult, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xB8)
        }
        static float ApplyDamage(AActor* DamagedActor, float BaseDamage, AController* EventInstigator, AActor* DamageCauser, TSubclassOf<UDamageType> DamageTypeClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ApplyDamage", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DamagedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BaseDamage, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventInstigator, AController*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DamageTypeClass, TSubclassOf<UDamageType>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x28)
        }
        static void AnnounceAccessibleString(FString& AnnouncementString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:AnnounceAccessibleString", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AnnouncementString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActivateReverbEffect(UObject* WorldContextObject, UReverbEffect* ReverbEffect, FName TagName, float Priority, float Volume, float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameplayStatics:ActivateReverbEffect", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReverbEffect, UReverbEffect*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TagName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Priority, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Volume, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
