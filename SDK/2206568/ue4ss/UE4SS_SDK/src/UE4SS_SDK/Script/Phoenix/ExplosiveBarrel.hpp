#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EDrawDebugTrace.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ERadialImpulseFalloff.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UInteractionArchitectAsset;
    class UStaticMeshComponent;

    // Super Size: 0x2B0
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API AExplosiveBarrel : public WSDK::AWorldObject
    {
    public:
        // Properties.
        UStaticMeshComponent* BarrelMesh{}; // 0x2B0
        bool bSimulatePhysics{}; // 0x2B8
        uint8 padding_1[0x3]{}; // 0x2B9
        float ExplosionTimer{}; // 0x2BC
        float ExplodeDelay{}; // 0x2C0
        float ExplosionRadius{}; // 0x2C4
        TEnumAsByte<ERadialImpulseFalloff> Falloff{}; // 0x2C8
        uint8 padding_2[0x3]{}; // 0x2C9
        float ImpulseStrength{}; // 0x2CC
        float AdditionalRadialForce{}; // 0x2D0
        float ExplosionVFXScale{}; // 0x2D4
        float ExplosionDamage_Objects{}; // 0x2D8
        float ExplosionDamage_Pawns{}; // 0x2DC
        float PropagateFireChance{}; // 0x2E0
        float FireDamage{}; // 0x2E4
        TArray<AActor*> IgnoreActors{}; // 0x2E8
        TEnumAsByte<EDrawDebugTrace::Type> TraceVisibility{}; // 0x2F8
        uint8 padding_3[0x3]{}; // 0x2F9
        float BombardaExplosionRadius{}; // 0x2FC
        float BombardaImpulseStrength{}; // 0x300
        float BombardaAdditionalRadialForce{}; // 0x304
        float BombardaExplosionVFXScale{}; // 0x308
        float BombardaExplosionDamage_Objects{}; // 0x30C
        float BombardaExplosionDamage_Pawns{}; // 0x310
        uint8 padding_4[0x4]{}; // 0x314
        TArray<TEnumAsByte<EObjectTypeQuery>> OverlapActorTypes{}; // 0x318
        AActor* BarrelInstigator{}; // 0x328
        FGameplayTagContainer DamageTags{}; // 0x330
        UInteractionArchitectAsset* DamageDataAsset{}; // 0x350
        TArray<AActor*> ExplosionIgnoreActors{}; // 0x358
        uint8 padding_5[0x10]{}; // 0x368

        // Functions.
        bool SphereOverlap(TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:SphereOverlap", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SortAffectedActors(TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:SortAffectedActors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x0)
        }
        void KillBarrel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:KillBarrel", 0)
            UE_CALL_FUNCTION()
        }
        void HitByBombarda()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:HitByBombarda", 0)
            UE_CALL_FUNCTION()
        }
        float GetExplosionVFXScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:GetExplosionVFXScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void ExplodeStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:ExplodeStart", 0)
            UE_CALL_FUNCTION()
        }
        void ExplodeEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:ExplodeEnd", 0)
            UE_CALL_FUNCTION()
        }
        bool ExplodeDamage(AActor* DamageActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:ExplodeDamage", 9)
            UE_COPY_PROPERTY_CUSTOM(DamageActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ApplyOnFireDoT(AActor* Target, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExplosiveBarrel:ApplyOnFireDoT", 16)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
