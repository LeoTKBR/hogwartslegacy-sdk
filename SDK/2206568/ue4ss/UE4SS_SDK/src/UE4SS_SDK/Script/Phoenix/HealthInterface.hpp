#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class AActor;
    class UGeometryCollectionComponent;
    class UPrimitiveComponent;
    class URepairComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IHealthInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnHealed(float healAmount, UPrimitiveComponent* PrimComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnHealed", 16)
            UE_COPY_PROPERTY_CUSTOM(healAmount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnGeometryCollectionSpawned(URepairComponent* RepairComponent, UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection, bool bCompletelyBroken)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnGeometryCollectionSpawned", 49)
            UE_COPY_PROPERTY_CUSTOM(RepairComponent, URepairComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GeometryCollectionComponent, UGeometryCollectionComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(impulseStr, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_VECTOR(HitLocation, 0x18)
            UE_COPY_VECTOR(HitDirection, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bCompletelyBroken, bool, 0x30)
            UE_CALL_FUNCTION()
        }
        void OnGeometryCollectionDamaged(URepairComponent* RepairComponent, UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnGeometryCollectionDamaged", 48)
            UE_COPY_PROPERTY_CUSTOM(RepairComponent, URepairComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GeometryCollectionComponent, UGeometryCollectionComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(impulseStr, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_VECTOR(HitLocation, 0x18)
            UE_COPY_VECTOR(HitDirection, 0x24)
            UE_CALL_FUNCTION()
        }
        void OnGeometryCollectionCompletelyBroken(URepairComponent* RepairComponent, UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnGeometryCollectionCompletelyBroken", 48)
            UE_COPY_PROPERTY_CUSTOM(RepairComponent, URepairComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GeometryCollectionComponent, UGeometryCollectionComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(impulseStr, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_VECTOR(HitLocation, 0x18)
            UE_COPY_VECTOR(HitDirection, 0x24)
            UE_CALL_FUNCTION()
        }
        void OnFailedToBeHealed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnFailedToBeHealed", 0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToBeDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnFailedToBeDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToBeDamaged(float DamageAmount, FVector HitLocation, FVector HitDirection, UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, AActor* Instigator, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnFailedToBeDamaged", 92)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x0)
            UE_COPY_VECTOR(HitLocation, 0x4)
            UE_COPY_VECTOR(HitDirection, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.GameplayTags, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.ParentTags, 0x28, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x48)
            UE_COPY_VECTOR(Velocity, 0x50)
            UE_CALL_FUNCTION()
        }
        void OnDoneRepairing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnDoneRepairing", 0)
            UE_CALL_FUNCTION()
        }
        void OnCriticalHealthReached()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnCriticalHealthReached", 0)
            UE_CALL_FUNCTION()
        }
        void OnBeginRepairing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnBeginRepairing", 0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToRepair()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnAttemptToRepair", 0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToHeal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:OnAttemptToHeal", 0)
            UE_CALL_FUNCTION()
        }
        bool NearDeathKneeling(float DamageAmount, AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:NearDeathKneeling", 61)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_VECTOR(Velocity, 0x30)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3C)
        }
        bool Destroyed(float DamageAmount, AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:Destroyed", 61)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_VECTOR(Velocity, 0x30)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3C)
        }
        bool Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, AActor* Instigator, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HealthInterface:Damaged", 93)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x0)
            UE_COPY_VECTOR(HitLocation, 0x4)
            UE_COPY_VECTOR(HitDirection, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.GameplayTags, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.ParentTags, 0x28, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x48)
            UE_COPY_VECTOR(Velocity, 0x50)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5C)
        }
    };


}
