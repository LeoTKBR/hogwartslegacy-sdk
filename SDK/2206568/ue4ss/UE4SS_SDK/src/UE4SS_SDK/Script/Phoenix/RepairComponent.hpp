#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldFalloffType.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/ObservedComponent.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosBreakEvent.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosPhysicsCollisionInfo.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosRemovalCompletedEvent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/SavedMeshSettings2.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AFieldSystemActor;
    class UActorComponent;
    class UGeometryCollection;
    class UGeometryCollectionComponent;
    class UMeshComponent;
    class UMultiFX2_Base;
    class UObjectStateInfo;
    class UPrimitiveComponent;
    class URepairInfo;
    class UStaticMeshComponent;

    // Super Size: 0xD0
    // Size: 0x5D0 (unaligned: 0x5D0, alignment: 0x10)
    class RC_UE4SS_SDK_API URepairComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnRepairComplete{}; // 0xD0
        uint8 padding_1[0x100]{}; // 0xE0
        AFieldSystemActor* AnchorActor{}; // 0x1E0
        UGeometryCollectionComponent* GeometryCollectionComponent{}; // 0x1E8
        TWeakObjectPtr<UObjectStateInfo> ObjectStateInfo{}; // 0x1F0
        TArray<UMultiFX2_Base*> DestroyFX2{}; // 0x1F8
        TArray<UMultiFX2_Base*> ObjectFX2{}; // 0x208
        uint8 padding_2[0x98]{}; // 0x218
        TArray<UPrimitiveComponent*> m_chunkParticleArray{}; // 0x2B0
        uint8 padding_3[0x70]{}; // 0x2C0
        TMap<TWeakObjectPtr<UMeshComponent>, FSavedMeshSettings2> m_meshSettingMap{}; // 0x330
        TArray<AActor*> m_childActors{}; // 0x380
        uint8 padding_4[0x10]{}; // 0x390
        TArray<UPrimitiveComponent*> m_childParticleArray{}; // 0x3A0
        uint8 padding_5[0x50]{}; // 0x3B0
        UStaticMeshComponent* DestroyedBaseMesh{}; // 0x400
        UGeometryCollection* GeometryCollection{}; // 0x408
        uint8 padding_6[0x28]{}; // 0x410
        URepairInfo* RepairInfo{}; // 0x438
        uint8 padding_7[0x80]{}; // 0x440
        FObservedComponent ObservedComponent{}; // 0x4C0
        uint8 padding_8[0x20]{}; // 0x5B0

        // Functions.
        void OnRepairComplete__DelegateSignature(UActorComponent* RepairDestroyComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:OnRepairComplete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(RepairDestroyComp, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHitCallback(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:OnHitCallback", 172)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_VECTOR(NormalImpulse, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x24)
        }
        void OnChaosPhysicsCollision(FChaosPhysicsCollisionInfo& CollisionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:OnChaosPhysicsCollision", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CollisionInfo, FChaosPhysicsCollisionInfo, 0x0)
        }
        void HandleRemovalCompletedEvent(FChaosRemovalCompletedEvent& RemovalCompletedEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:HandleRemovalCompletedEvent", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RemovalCompletedEvent, FChaosRemovalCompletedEvent, 0x0)
        }
        void HandleBreakEvent(FChaosBreakEvent& BreakEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:HandleBreakEvent", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BreakEvent, FChaosBreakEvent, 0x0)
        }
        void EntireRepairComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:EntireRepairComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyDestuctiveForce(FVector& HitLocation, FVector& HitDirection, float Radius, float ObjectStrain, float ImpulseStrength, float RadialImpulseStrength, float AngularForceMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:ApplyDestuctiveForce", 44)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ObjectStrain, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ImpulseStrength, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(RadialImpulseStrength, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(AngularForceMultiplier, float, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitDirection, FVector, 0xC)
        }
        void AddRadialImpulse(FVector Location, float Radius, float Strength, float AngularForceMultiplier, TEnumAsByte<EFieldFalloffType> Falloff, bool bVelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:AddRadialImpulse", 26)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Strength, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AngularForceMultiplier, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<EFieldFalloffType>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x19)
            UE_CALL_FUNCTION()
        }
        void AddImpulse(FVector Impulse, FVector ImpulseLocation, float Radius, float AngularForceMultiplier, TEnumAsByte<EFieldFalloffType> Falloff, bool bVelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RepairComponent:AddImpulse", 34)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_VECTOR(ImpulseLocation, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AngularForceMultiplier, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<EFieldFalloffType>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x21)
            UE_CALL_FUNCTION()
        }
    };


}
