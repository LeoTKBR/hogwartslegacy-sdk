#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorTickFunction.hpp>
#include <UE4SS_SDK/Script/Engine/EActorUpdateOverlapsMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoReceiveInput.hpp>
#include <UE4SS_SDK/Script/Engine/EDetachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/ENetDormancy.hpp>
#include <UE4SS_SDK/Script/Engine/ENetRole.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ETickingGroup.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/RepAttachment.hpp>
#include <UE4SS_SDK/Script/Engine/RepMovement.hpp>
#include <UE4SS_SDK/Script/InputCore/ETouchIndex.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AController;
    class AMatineeActor;
    class APawn;
    class APlayerController;
    class UActorComponent;
    class UChildActorComponent;
    class UDamageType;
    class UInputComponent;
    class UInterface;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AActor : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FActorTickFunction PrimaryActorTick{}; // 0x28
        uint8 bHiddenIsManaged : 1{}; // 0x70 (0x1)
        uint8 bHiddenCalledFromManager : 1{}; // 0x70 (0x2)
        uint8 bNetTemporary : 1{}; // 0x70 (0x4)
        uint8 bNetStartup : 1{}; // 0x70 (0x8)
        uint8 bOnlyRelevantToOwner : 1{}; // 0x70 (0x10)
        uint8 bAlwaysRelevant : 1{}; // 0x70 (0x20)
        uint8 bReplicateMovement : 1{}; // 0x70 (0x40)
        uint8 bHidden : 1{}; // 0x70 (0x80)
        uint8 bTearOff : 1{}; // 0x71 (0x1)
        uint8 bForceNetAddressable : 1{}; // 0x71 (0x2)
        uint8 bExchangedRoles : 1{}; // 0x71 (0x4)
        uint8 bNetLoadOnClient : 1{}; // 0x71 (0x8)
        uint8 bNetUseOwnerRelevancy : 1{}; // 0x71 (0x10)
        uint8 bRelevantForNetworkReplays : 1{}; // 0x71 (0x20)
        uint8 bRelevantForLevelBounds : 1{}; // 0x71 (0x40)
        uint8 bReplayRewindable : 1{}; // 0x71 (0x80)
        uint8 bAllowTickBeforeBeginPlay : 1{}; // 0x72 (0x1)
        uint8 bAutoDestroyWhenFinished : 1{}; // 0x72 (0x2)
        uint8 bCanBeDamaged : 1{}; // 0x72 (0x4)
        uint8 bBlockInput : 1{}; // 0x72 (0x8)
        uint8 bCollideWhenPlacing : 1{}; // 0x72 (0x10)
        uint8 bFindCameraComponentWhenViewTarget : 1{}; // 0x72 (0x20)
        uint8 bGenerateOverlapEventsDuringLevelStreaming : 1{}; // 0x72 (0x40)
        uint8 bIgnoresOriginShifting : 1{}; // 0x72 (0x80)
        uint8 bEnableAutoLODGeneration : 1{}; // 0x73 (0x1)
        uint8 bIsEditorOnlyActor : 1{}; // 0x73 (0x2)
        uint8 bActorSeamlessTraveled : 1{}; // 0x73 (0x4)
        uint8 bReplicates : 1{}; // 0x73 (0x8)
        uint8 bCanBeInCluster : 1{}; // 0x73 (0x10)
        uint8 bAllowReceiveTickEventOnDedicatedServer : 1{}; // 0x73 (0x20)
        uint8 padding_1 : 1{}; // 0x73 (0x40)
        uint8 padding_2 : 1{}; // 0x73 (0x80)
        uint8 padding_3 : 1{}; // 0x74 (0x1)
        uint8 padding_4 : 1{}; // 0x74 (0x2)
        uint8 bUpdateInitialOverlaps : 1{}; // 0x74 (0x4)
        uint8 padding_5 : 1{}; // 0x74 (0x8)
        uint8 padding_6 : 1{}; // 0x74 (0x10)
        uint8 padding_7 : 1{}; // 0x74 (0x20)
        uint8 padding_8 : 1{}; // 0x74 (0x40)
        uint8 padding_9 : 1{}; // 0x74 (0x80)
        uint8 bActorEnableCollision : 1{}; // 0x75 (0x1)
        uint8 bActorIsBeingDestroyed : 1{}; // 0x75 (0x2)
        uint8 padding_10 : 1{}; // 0x75 (0x4)
        uint8 padding_11 : 1{}; // 0x75 (0x8)
        uint8 padding_12 : 1{}; // 0x75 (0x10)
        uint8 padding_13 : 1{}; // 0x75 (0x20)
        uint8 padding_14 : 1{}; // 0x75 (0x40)
        uint8 padding_15 : 1{}; // 0x75 (0x80)
        EActorUpdateOverlapsMethod UpdateOverlapsMethodDuringLevelStreaming{}; // 0x76
        EActorUpdateOverlapsMethod DefaultUpdateOverlapsMethodDuringLevelStreaming{}; // 0x77
        TEnumAsByte<ENetRole> RemoteRole{}; // 0x78
        uint8 padding_16[0x3]{}; // 0x79
        FRepMovement ReplicatedMovement{}; // 0x7C
        float InitialLifeSpan{}; // 0xB0
        float CustomTimeDilation{}; // 0xB4
        uint8 padding_17[0x8]{}; // 0xB8
        FRepAttachment AttachmentReplication{}; // 0xC0
        AActor* Owner{}; // 0x100
        FName NetDriverName{}; // 0x108
        TEnumAsByte<ENetRole> Role{}; // 0x110
        TEnumAsByte<ENetDormancy> NetDormancy{}; // 0x111
        ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingMethod{}; // 0x112
        TEnumAsByte<EAutoReceiveInput::Type> AutoReceiveInput{}; // 0x113
        int32 InputPriority{}; // 0x114
        UInputComponent* InputComponent{}; // 0x118
        float NetCullDistanceSquared{}; // 0x120
        int32 NetTag{}; // 0x124
        float NetUpdateFrequency{}; // 0x128
        float MinNetUpdateFrequency{}; // 0x12C
        float NetPriority{}; // 0x130
        uint8 padding_18[0xC]{}; // 0x134
        APawn* Instigator{}; // 0x140
        TArray<AActor*> Children{}; // 0x148
        USceneComponent* RootComponent{}; // 0x158
        TArray<AMatineeActor*> ControllingMatineeActors{}; // 0x160
        uint8 padding_19[0x8]{}; // 0x170
        TArray<FName> Layers{}; // 0x178
        TWeakObjectPtr<UChildActorComponent> ParentComponent{}; // 0x188
        uint8 padding_20[0x8]{}; // 0x190
        TArray<FName> Tags{}; // 0x198
        FSparseDelegate OnTakeAnyDamage{}; // 0x1A8
        FSparseDelegate OnTakePointDamage{}; // 0x1A9
        FSparseDelegate OnTakeRadialDamage{}; // 0x1AA
        FSparseDelegate OnActorBeginOverlap{}; // 0x1AB
        FSparseDelegate OnActorEndOverlap{}; // 0x1AC
        FSparseDelegate OnBeginCursorOver{}; // 0x1AD
        FSparseDelegate OnEndCursorOver{}; // 0x1AE
        FSparseDelegate OnClicked{}; // 0x1AF
        FSparseDelegate OnReleased{}; // 0x1B0
        FSparseDelegate OnInputTouchBegin{}; // 0x1B1
        FSparseDelegate OnInputTouchEnd{}; // 0x1B2
        FSparseDelegate OnInputTouchEnter{}; // 0x1B3
        FSparseDelegate OnInputTouchLeave{}; // 0x1B4
        FSparseDelegate OnActorHit{}; // 0x1B5
        FSparseDelegate OnDestroyed{}; // 0x1B6
        FSparseDelegate OnEndPlay{}; // 0x1B7
        uint8 padding_21[0x60]{}; // 0x1B8
        TArray<UActorComponent*> InstanceComponents{}; // 0x218
        TArray<UActorComponent*> BlueprintCreatedComponents{}; // 0x228
        uint8 padding_22[0x10]{}; // 0x238

        // Functions.
        bool WasRecentlyRenderedOnScreen(float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:WasRecentlyRenderedOnScreen", 5)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool WasRecentlyRendered(float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:WasRecentlyRendered", 5)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void TearOff()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:TearOff", 0)
            UE_CALL_FUNCTION()
        }
        void SnapRootComponentTo(AActor* InParentActor, FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SnapRootComponentTo", 16)
            UE_COPY_PROPERTY_CUSTOM(InParentActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetUpdateInitialOverlaps(bool InUpdateInitialOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetUpdateInitialOverlaps", 1)
            UE_COPY_PROPERTY_CUSTOM(InUpdateInitialOverlaps, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTickGroup(TEnumAsByte<ETickingGroup> NewTickGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetTickGroup", 1)
            UE_COPY_PROPERTY_CUSTOM(NewTickGroup, TEnumAsByte<ETickingGroup>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTickableWhenPaused(bool bTickableWhenPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetTickableWhenPaused", 1)
            UE_COPY_PROPERTY_CUSTOM(bTickableWhenPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetReplicates(bool bInReplicates)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetReplicates", 1)
            UE_COPY_PROPERTY_CUSTOM(bInReplicates, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetReplicateMovement(bool bInReplicateMovement)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetReplicateMovement", 1)
            UE_COPY_PROPERTY_CUSTOM(bInReplicateMovement, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOwner(AActor* NewOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetOwner", 8)
            UE_COPY_PROPERTY_CUSTOM(NewOwner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNetDormancy(TEnumAsByte<ENetDormancy> NewDormancy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetNetDormancy", 1)
            UE_COPY_PROPERTY_CUSTOM(NewDormancy, TEnumAsByte<ENetDormancy>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLifeSpan(float InLifespan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetLifeSpan", 4)
            UE_COPY_PROPERTY_CUSTOM(InLifespan, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoDestroyWhenFinished(bool bVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetAutoDestroyWhenFinished", 1)
            UE_COPY_PROPERTY_CUSTOM(bVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActorTickInterval(float TickInterval)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetActorTickInterval", 4)
            UE_COPY_PROPERTY_CUSTOM(TickInterval, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActorTickEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetActorTickEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActorScale3D(FVector NewScale3D)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetActorScale3D", 12)
            UE_COPY_VECTOR(NewScale3D, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActorRelativeScale3D(FVector NewRelativeScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetActorRelativeScale3D", 12)
            UE_COPY_VECTOR(NewRelativeScale, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActorHiddenInGame(bool bNewHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetActorHiddenInGame", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewHidden, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActorEnableCollision(bool bNewActorEnableCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:SetActorEnableCollision", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewActorEnableCollision, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:RemoveTickPrerequisiteComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteComponent, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveTickPrerequisiteActor(AActor* PrerequisiteActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:RemoveTickPrerequisiteActor", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveRadialDamage(float DamageReceived, UDamageType* DamageType, FVector Origin, FHitResult& HitInfo, AController* InstigatedBy, AActor* DamageCauser)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveRadialDamage", 184)
            UE_COPY_PROPERTY_CUSTOM(DamageReceived, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DamageType, UDamageType*, 0x8)
            UE_COPY_VECTOR(Origin, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InstigatedBy, AController*, 0xA8)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0xB0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitInfo, FHitResult, 0x1C)
        }
        void ReceivePointDamage(float Damage, UDamageType* DamageType, FVector HitLocation, FVector HitNormal, UPrimitiveComponent* HitComponent, FName BoneName, FVector ShotFromDirection, AController* InstigatedBy, AActor* DamageCauser, FHitResult& HitInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceivePointDamage", 224)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DamageType, UDamageType*, 0x8)
            UE_COPY_VECTOR(HitLocation, 0x10)
            UE_COPY_VECTOR(HitNormal, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(HitComponent, UPrimitiveComponent*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x30)
            UE_COPY_VECTOR(ShotFromDirection, 0x38)
            UE_COPY_PROPERTY_CUSTOM(InstigatedBy, AController*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0x50)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitInfo, FHitResult, 0x58)
        }
        void ReceiveHit(UPrimitiveComponent* MyComp, AActor* Other, UPrimitiveComponent* OtherComp, bool bSelfMoved, FVector HitLocation, FVector HitNormal, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveHit", 200)
            UE_COPY_PROPERTY_CUSTOM(MyComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSelfMoved, bool, 0x18)
            UE_COPY_VECTOR(HitLocation, 0x1C)
            UE_COPY_VECTOR(HitNormal, 0x28)
            UE_COPY_VECTOR(NormalImpulse, 0x34)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x40)
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveAnyDamage(float Damage, UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveAnyDamage", 32)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DamageType, UDamageType*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InstigatedBy, AController*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0x18)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorOnReleased(FKey ButtonReleased)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorOnReleased", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ButtonReleased.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorOnInputTouchLeave(TEnumAsByte<ETouchIndex::Type> FingerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorOnInputTouchLeave", 1)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorOnInputTouchEnter(TEnumAsByte<ETouchIndex::Type> FingerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorOnInputTouchEnter", 1)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorOnInputTouchEnd(TEnumAsByte<ETouchIndex::Type> FingerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorOnInputTouchEnd", 1)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorOnInputTouchBegin(TEnumAsByte<ETouchIndex::Type> FingerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorOnInputTouchBegin", 1)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorOnClicked(FKey ButtonPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorOnClicked", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ButtonPressed.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorEndOverlap(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorEndOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorEndCursorOver()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorEndCursorOver", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorBeginOverlap(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorBeginOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorBeginCursorOver()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ReceiveActorBeginCursorOver", 0)
            UE_CALL_FUNCTION()
        }
        void PrestreamTextures(float Seconds, bool bEnableStreaming, int32 CinematicTextureGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:PrestreamTextures", 12)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableStreaming, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CinematicTextureGroups, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PrestreamMeshes(float Seconds, bool bEnableStreaming)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:PrestreamMeshes", 5)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableStreaming, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicateMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:OnRep_ReplicateMovement", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicatedMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:OnRep_ReplicatedMovement", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Owner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:OnRep_Owner", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Instigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:OnRep_Instigator", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_AttachmentReplication()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:OnRep_AttachmentReplication", 0)
            UE_CALL_FUNCTION()
        }
        void MakeNoise(float Loudness, APawn* NoiseInstigator, FVector NoiseLocation, float MaxRange, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:MakeNoise", 40)
            UE_COPY_PROPERTY_CUSTOM(Loudness, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NoiseInstigator, APawn*, 0x8)
            UE_COPY_VECTOR(NoiseLocation, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxRange, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x20)
            UE_CALL_FUNCTION()
        }
        UMaterialInstanceDynamic* MakeMIDForMaterial(UMaterialInterface* Parent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:MakeMIDForMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x8)
        }
        bool K2_TeleportTo(FVector DestLocation, FRotator DestRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_TeleportTo", 25)
            UE_COPY_VECTOR(DestLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DestRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DestRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DestRotation.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool K2_SetActorTransform(FTransform& NewTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_SetActorTransform", 190)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xBD)
        }
        bool K2_SetActorRotation(FRotator NewRotation, bool bTeleportPhysics)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_SetActorRotation", 14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bTeleportPhysics, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        void K2_SetActorRelativeTransform(FTransform& NewRelativeTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_SetActorRelativeTransform", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewRelativeTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_SetActorRelativeRotation(FRotator NewRelativeRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_SetActorRelativeRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRelativeRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRelativeRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRelativeRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_SetActorRelativeLocation(FVector NewRelativeLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_SetActorRelativeLocation", 153)
            UE_COPY_VECTOR(NewRelativeLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        bool K2_SetActorLocationAndRotation(FVector NewLocation, FRotator NewRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_SetActorLocationAndRotation", 166)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xA4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA5)
        }
        bool K2_SetActorLocation(FVector NewLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_SetActorLocation", 154)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x99)
        }
        void K2_OnReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_OnReset", 0)
            UE_CALL_FUNCTION()
        }
        void K2_OnEndViewTarget(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_OnEndViewTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_OnBecomeViewTarget(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_OnBecomeViewTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        USceneComponent* K2_GetRootComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_GetRootComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x0)
        }
        TArray<UActorComponent*> K2_GetComponentsByClass(TSubclassOf<UActorComponent> ComponentClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_GetComponentsByClass", 24)
            UE_COPY_PROPERTY_CUSTOM(ComponentClass, TSubclassOf<UActorComponent>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UActorComponent*>, 0x8)
        }
        FRotator K2_GetActorRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_GetActorRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector K2_GetActorLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_GetActorLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void K2_DetachFromActor(EDetachmentRule LocationRule, EDetachmentRule RotationRule, EDetachmentRule ScaleRule)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_DetachFromActor", 3)
            UE_COPY_PROPERTY_CUSTOM(LocationRule, EDetachmentRule, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RotationRule, EDetachmentRule, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ScaleRule, EDetachmentRule, 0x2)
            UE_CALL_FUNCTION()
        }
        void K2_DestroyComponent(UActorComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_DestroyComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_DestroyActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_DestroyActor", 0)
            UE_CALL_FUNCTION()
        }
        void K2_AttachToComponent(USceneComponent* Parent, FName SocketName, EAttachmentRule LocationRule, EAttachmentRule RotationRule, EAttachmentRule ScaleRule, bool bWeldSimulatedBodies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AttachToComponent", 20)
            UE_COPY_PROPERTY_CUSTOM(Parent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationRule, EAttachmentRule, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RotationRule, EAttachmentRule, 0x11)
            UE_COPY_PROPERTY_CUSTOM(ScaleRule, EAttachmentRule, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bWeldSimulatedBodies, bool, 0x13)
            UE_CALL_FUNCTION()
        }
        void K2_AttachToActor(AActor* ParentActor, FName SocketName, EAttachmentRule LocationRule, EAttachmentRule RotationRule, EAttachmentRule ScaleRule, bool bWeldSimulatedBodies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AttachToActor", 20)
            UE_COPY_PROPERTY_CUSTOM(ParentActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationRule, EAttachmentRule, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RotationRule, EAttachmentRule, 0x11)
            UE_COPY_PROPERTY_CUSTOM(ScaleRule, EAttachmentRule, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bWeldSimulatedBodies, bool, 0x13)
            UE_CALL_FUNCTION()
        }
        void K2_AttachRootComponentToActor(AActor* InParentActor, FName InSocketName, TEnumAsByte<EAttachLocation::Type> AttachLocationType, bool bWeldSimulatedBodies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AttachRootComponentToActor", 18)
            UE_COPY_PROPERTY_CUSTOM(InParentActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachLocationType, TEnumAsByte<EAttachLocation::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bWeldSimulatedBodies, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        void K2_AttachRootComponentTo(USceneComponent* InParent, FName InSocketName, TEnumAsByte<EAttachLocation::Type> AttachLocationType, bool bWeldSimulatedBodies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AttachRootComponentTo", 18)
            UE_COPY_PROPERTY_CUSTOM(InParent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachLocationType, TEnumAsByte<EAttachLocation::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bWeldSimulatedBodies, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        void K2_AddActorWorldTransformKeepScale(FTransform& DeltaTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AddActorWorldTransformKeepScale", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_AddActorWorldTransform(FTransform& DeltaTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AddActorWorldTransform", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_AddActorWorldRotation(FRotator DeltaRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AddActorWorldRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddActorWorldOffset(FVector DeltaLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AddActorWorldOffset", 153)
            UE_COPY_VECTOR(DeltaLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddActorLocalTransform(FTransform& NewTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AddActorLocalTransform", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_AddActorLocalRotation(FRotator DeltaRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AddActorLocalRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddActorLocalOffset(FVector DeltaLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:K2_AddActorLocalOffset", 153)
            UE_COPY_VECTOR(DeltaLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        bool IsOverlappingActor(AActor* Other)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:IsOverlappingActor", 9)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsChildActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:IsChildActor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActorTickEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:IsActorTickEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActorBeingDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:IsActorBeingDestroyed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasAuthority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:HasAuthority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetVerticalDistanceTo(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetVerticalDistanceTo", 12)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        FVector GetVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FTransform GetTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        bool GetTickableWhenPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetTickableWhenPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetSquaredHorizontalDistanceTo(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetSquaredHorizontalDistanceTo", 12)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetSquaredDistanceTo(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetSquaredDistanceTo", 12)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        TEnumAsByte<ENetRole> GetRemoteRole()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetRemoteRole", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ENetRole>, 0x0)
        }
        UChildActorComponent* GetParentComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetParentComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UChildActorComponent*, 0x0)
        }
        AActor* GetParentActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetParentActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void GetOverlappingComponents(TArray<UPrimitiveComponent*>& OverlappingComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetOverlappingComponents", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlappingComponents, TArray<UPrimitiveComponent*>, 0x0)
        }
        void GetOverlappingActors(TArray<AActor*>& OverlappingActors, TSubclassOf<AActor> ClassFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetOverlappingActors", 24)
            UE_COPY_PROPERTY_CUSTOM(ClassFilter, TSubclassOf<AActor>, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlappingActors, TArray<AActor*>, 0x0)
        }
        TEnumAsByte<ENetRole> GetLocalRole()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetLocalRole", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ENetRole>, 0x0)
        }
        float GetLifeSpan()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetLifeSpan", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        AController* GetInstigatorController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetInstigatorController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AController*, 0x0)
        }
        APawn* GetInstigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetInstigator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        FVector GetInputVectorAxisValue(FKey InputAxisKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetInputVectorAxisValue", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InputAxisKey.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        float GetInputAxisValue(FName InputAxisName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetInputAxisValue", 12)
            UE_COPY_PROPERTY_CUSTOM(InputAxisName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetInputAxisKeyValue(FKey InputAxisKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetInputAxisKeyValue", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InputAxisKey.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetHorizontalDotProductTo(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetHorizontalDotProductTo", 12)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetHorizontalDistanceTo(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetHorizontalDistanceTo", 12)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetGameTimeSinceCreation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetGameTimeSinceCreation", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDotProductTo(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetDotProductTo", 12)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetDistanceTo(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetDistanceTo", 12)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        TArray<UActorComponent*> GetComponentsByTag(TSubclassOf<UActorComponent> ComponentClass, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetComponentsByTag", 32)
            UE_COPY_PROPERTY_CUSTOM(ComponentClass, TSubclassOf<UActorComponent>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UActorComponent*>, 0x10)
        }
        TArray<UActorComponent*> GetComponentsByInterface(TSubclassOf<UInterface> Interface)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetComponentsByInterface", 24)
            UE_COPY_PROPERTY_CUSTOM(Interface, TSubclassOf<UInterface>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UActorComponent*>, 0x8)
        }
        UActorComponent* GetComponentByClass(TSubclassOf<UActorComponent> ComponentClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetComponentByClass", 16)
            UE_COPY_PROPERTY_CUSTOM(ComponentClass, TSubclassOf<UActorComponent>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UActorComponent*, 0x8)
        }
        FName GetAttachParentSocketName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetAttachParentSocketName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        AActor* GetAttachParentActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetAttachParentActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void GetAttachedActors(TArray<AActor*>& OutActors, bool bResetArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetAttachedActors", 17)
            UE_COPY_PROPERTY_CUSTOM(bResetArray, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x0)
        }
        void GetAllChildActors(TArray<AActor*>& ChildActors, bool bIncludeDescendants)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetAllChildActors", 17)
            UE_COPY_PROPERTY_CUSTOM(bIncludeDescendants, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ChildActors, TArray<AActor*>, 0x0)
        }
        FVector GetActorUpVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorUpVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetActorTimeDilation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorTimeDilation", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetActorTickInterval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorTickInterval", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetActorScale3D()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorScale3D", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetActorRightVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorRightVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetActorRelativeScale3D()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorRelativeScale3D", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetActorForwardVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorForwardVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void GetActorEyesViewPoint(FVector& OutLocation, FRotator& OutRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorEyesViewPoint", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRotation, FRotator, 0xC)
        }
        bool GetActorEnableCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorEnableCollision", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetActorBounds(bool bOnlyCollidingComponents, FVector& Origin, FVector& BoxExtent, bool bIncludeFromChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:GetActorBounds", 29)
            UE_COPY_PROPERTY_CUSTOM(bOnlyCollidingComponents, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFromChildActors, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoxExtent, FVector, 0x10)
        }
        void ForceNetUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ForceNetUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void FlushNetDormancy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:FlushNetDormancy", 0)
            UE_CALL_FUNCTION()
        }
        void FinishAddComponent(UActorComponent* Component, bool bManualAttachment, FTransform& RelativeTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:FinishAddComponent", 64)
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bManualAttachment, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTransform, FTransform, 0x10)
        }
        void EnableInput(APlayerController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:EnableInput", 8)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableInput(APlayerController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:DisableInput", 8)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DetachRootComponentFromParent(bool bMaintainWorldPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:DetachRootComponentFromParent", 1)
            UE_COPY_PROPERTY_CUSTOM(bMaintainWorldPosition, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:AddTickPrerequisiteComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteComponent, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddTickPrerequisiteActor(AActor* PrerequisiteActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:AddTickPrerequisiteActor", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        UActorComponent* AddComponentByClass(TSubclassOf<UActorComponent> Class, bool bManualAttachment, FTransform& RelativeTransform, bool bDeferredFinish)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:AddComponentByClass", 80)
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<UActorComponent>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bManualAttachment, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bDeferredFinish, bool, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UActorComponent*, 0x48)
        }
        UActorComponent* AddComponent(FName TemplateName, bool bManualAttachment, FTransform& RelativeTransform, UObject* ComponentTemplateContext, bool bDeferredFinish)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:AddComponent", 88)
            UE_COPY_PROPERTY_CUSTOM(TemplateName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bManualAttachment, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ComponentTemplateContext, UObject*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bDeferredFinish, bool, 0x48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UActorComponent*, 0x50)
        }
        bool ActorHasTag(FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Actor:ActorHasTag", 9)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
