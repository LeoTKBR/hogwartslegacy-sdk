#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/DatabaseLockList.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AAmbulatory_Character;
    class ALockable;
    class UAkAudioEvent;
    class UCognitionStimuliSourceComponent;
    class UMeshComponent;
    class UObject;
    class UParticleSystem;
    class UPrimitiveComponent;
    class USceneComponent;
    class USphereComponent;

    // Super Size: 0xD0
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API ULockableComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0xD0
        UMeshComponent* LockMeshComponent{}; // 0xF0
        USceneComponent* CalloutLocator{}; // 0xF8
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x100
        USphereComponent* LockHitSphere{}; // 0x108
        int32 SerializedVersion{}; // 0x110
        bool AlwaysFaceCamera{}; // 0x114
        uint8 padding_2[0x3]{}; // 0x115
        FName Socket{}; // 0x118
        bool Locked{}; // 0x120
        uint8 padding_3[0x3]{}; // 0x121
        FName Inventory_KeyName{}; // 0x124
        FDatabaseLockList DatabaseLock_KeyName{}; // 0x12C
        bool AutomaticallyChangeLockStateWithKeyPossession{}; // 0x134
        bool ShowLock{}; // 0x135
        bool PerceptibleWhenLocked{}; // 0x136
        uint8 padding_4[0x1]{}; // 0x137
        FName GroupName{}; // 0x138
        FString ScheduleUnlockedTime{}; // 0x140
        FString ScheduleLockedTime{}; // 0x150
        UParticleSystem* LockPickParticleSystem{}; // 0x160
        UParticleSystem* LockLocationUnlockParticleSystem{}; // 0x168
        UClass* AlohomoraCompleteAbilityClass{}; // 0x170
        float AlohomoraFailTime{}; // 0x178
        float AlohomoraAtLevelTime{}; // 0x17C
        float AlohomoraOneAboveTime{}; // 0x180
        float AlohomoraTwoAboveTime{}; // 0x184
        float UnlockWithKeyTime{}; // 0x188
        float TimeForWiggleSound{}; // 0x18C
        UAkAudioEvent* UnlockSound{}; // 0x190
        UAkAudioEvent* UnlockingSound{}; // 0x198
        UAkAudioEvent* UnlockingStopSound{}; // 0x1A0
        UAkAudioEvent* VoidSound{}; // 0x1A8
        UAkAudioEvent* WiggleSound{}; // 0x1B0
        UAkAudioEvent* AddedSound{}; // 0x1B8
        UAkAudioEvent* RemovedSound{}; // 0x1C0
        UAkAudioEvent* HitByMunitionSound{}; // 0x1C8
        UAkAudioEvent* ClosedWithLockSound{}; // 0x1D0
        UAkAudioEvent* BumpedIntoLockSound{}; // 0x1D8
        UAkAudioEvent* UnlockFailSound{}; // 0x1E0
        FGuid Guid{}; // 0x1E8
        bool HasBeenSetUp{}; // 0x1F8
        bool DeleteThisComponent{}; // 0x1F9
        uint8 padding_5[0x2E]{}; // 0x1FA

        // Functions.
        void UpdateLockAfterChange(bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects, bool DoChild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:UpdateLockAfterChange", 4)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(DoChild, bool, 0x3)
            UE_CALL_FUNCTION()
        }
        void Unseal(bool ShowLockWhenLocked, bool Locked, bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:Unseal", 5)
            UE_COPY_PROPERTY_CUSTOM(ShowLockWhenLocked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Locked, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void UnlockTimeReached(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:UnlockTimeReached", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnlockIfLinked(UObject* Caller, FName& inGroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:UnlockIfLinked", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(inGroupName, FName, 0x8)
        }
        void UnlockButtonReleasedEarly(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:UnlockButtonReleasedEarly", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnlockButtonPressed(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:UnlockButtonPressed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Unlock(bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects, bool DoChild, bool FromMinigame, bool AllowStreamingDoorsToKeepOpen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:Unlock", 6)
            UE_COPY_PROPERTY_CUSTOM(OpenLockable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ThrowLock, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(DoChild, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(FromMinigame, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(AllowStreamingDoorsToKeepOpen, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void SetUpNewLockableComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:SetUpNewLockableComponent", 0)
            UE_CALL_FUNCTION()
        }
        void Seal(bool ShowLockWhenLocked, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:Seal", 2)
            UE_COPY_PROPERTY_CUSTOM(ShowLockWhenLocked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void PlayerHitByMunitions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:PlayerHitByMunitions", 0)
            UE_CALL_FUNCTION()
        }
        void OnPlayerRemovedLock(AAmbulatory_Character* AmbulatoryCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:OnPlayerRemovedLock", 8)
            UE_COPY_PROPERTY_CUSTOM(AmbulatoryCharacter, AAmbulatory_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLockSphereHit(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:OnLockSphereHit", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        bool HasKey()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:HasKey", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UMeshComponent* GetLockMeshComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:GetLockMeshComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMeshComponent*, 0x0)
        }
        ALockable* GetLockable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:GetLockable", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ALockable*, 0x0)
        }
        void DestroyLock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:DestroyLock", 0)
            UE_CALL_FUNCTION()
        }
        bool CanPlayerUseAlohomoraOnLock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:CanPlayerUseAlohomoraOnLock", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanPlayerOpenLock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableComponent:CanPlayerOpenLock", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
