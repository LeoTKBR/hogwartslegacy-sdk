#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/CustomButtonWidget.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicObjectVolume;
    class AEncounterVolume;
    class AExplosiveBarrel;
    class UBoxComponent;
    class UCombatDOVCollection;
    class UCombatVolumeGroup;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ACombatVolume : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x248
        UCombatVolumeGroup* OwningGroup{}; // 0x268
        FColor WireColor{}; // 0x270
        bool bStartEncounterOnEnter{}; // 0x274
        uint8 padding_2[0x3]{}; // 0x275
        float PlayerClearDistance{}; // 0x278
        uint8 padding_3[0x4]{}; // 0x27C
        UBoxComponent* BoxComponent{}; // 0x280
        TSet<ADynamicObjectVolume*> OverlappedDOVs{}; // 0x288
        TSet<AEncounterVolume*> OverlappedEncounterVolumes{}; // 0x2D8
        FCustomButtonWidget VolumesRefreshButton{}; // 0x328
        UCombatDOVCollection* LinkedDOVCollection{}; // 0x358
        TSet<TWeakObjectPtr<AExplosiveBarrel>> ExplosiveBarrels{}; // 0x360
        TSet<TWeakObjectPtr<AActor>> Throwables{}; // 0x3B0
        TSet<TWeakObjectPtr<AActor>> SendTargets{}; // 0x400
        uint8 padding_4[0x50]{}; // 0x450

        // Functions.
        void OnActorSpawnInFinished(AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolume:OnActorSpawnInFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorDeadEvent(AActor* DeadActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolume:OnActorDeadEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(DeadActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        UCombatVolumeGroup* GetGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolume:GetGroup", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCombatVolumeGroup*, 0x0)
        }
        void EndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolume:EndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void BeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolume:BeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
    };


}
