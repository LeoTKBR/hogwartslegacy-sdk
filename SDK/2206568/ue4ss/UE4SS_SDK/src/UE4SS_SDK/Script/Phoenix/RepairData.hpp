#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/FXUtil/ObjectFadeParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoiseSize.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AFieldSystemActor;
    class UAkAudioEvent;
    class UGeometryCollection;
    class UMultiFX2_Base;
    class UNiagaraSystem;
    class UParticleSystem;
    class UPhysicalMaterial;
    class UReparoData;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRepairData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x238;
        }

        FRepairData& operator=(const FRepairData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UGeometryCollection* DestructibleGeometryCollection{}; // 0x0
        UStaticMesh* BaseMesh{}; // 0x8
        FName BaseCollisionProfileName{}; // 0x10
        TArray<UMultiFX2_Base*> DeathFX2{}; // 0x18
        TArray<UMultiFX2_Base*> DamagableInPiecesFX2{}; // 0x28
        ENoiseSize DeathNoiseSize{}; // 0x38
        bool bFadeOutEntireGC{}; // 0x39
        uint8 padding_1[0x2]{}; // 0x3A
        float ChunkFadeOutDelay{}; // 0x3C
        float ChunkFadeVisiblePct{}; // 0x40
        int32 ChunkFadeVisibleMax{}; // 0x44
        int32 ChunkFadeVisibleMin{}; // 0x48
        FPerPlatformInt MaxClusterLevel{}; // 0x4C
        FPerPlatformInt DisableMeshBreak{}; // 0x50
        FVector AnchorFieldOffset{}; // 0x54
        FVector AnchorFieldSize{}; // 0x60
        float DestroyFromCenterMultiplier{}; // 0x6C
        float DestroyObjectRadius{}; // 0x70
        float DestroyObjectStrain{}; // 0x74
        float DestroyLinearForce{}; // 0x78
        float DestroyLinearForceMultiplier{}; // 0x7C
        float DestroyAngularForceMultiplier{}; // 0x80
        float DestroyRadialForce{}; // 0x84
        TSubclassOf<AFieldSystemActor> DestroyObjectFieldSystemClass{}; // 0x88
        FName ChunkCollisionProfileName{}; // 0x90
        UPhysicalMaterial* ChunkPhysicalMaterial{}; // 0x98
        TArray<UMultiFX2_Base*> ChunkTrailFX2{}; // 0xA0
        UParticleSystem* ChunkTrailParticleSystem{}; // 0xB0
        UNiagaraSystem* ChunkTrailNiagaraVfx{}; // 0xB8
        UParticleSystem* ChunkFadeParticleSystem{}; // 0xC0
        UNiagaraSystem* ChunkFadeNiagaraVfx{}; // 0xC8
        UParticleSystem* ChunkImpactParticleSystem{}; // 0xD0
        UNiagaraSystem* ChunkImpactNiagaraVfx{}; // 0xD8
        float ChunkImpactDelay{}; // 0xE0
        float ChunkImpactMinimumImpulse{}; // 0xE4
        float ChunkImpactMinimumVolume{}; // 0xE8
        uint8 padding_2[0x4]{}; // 0xEC
        FObjectFadeParams ChunkFadeOutParams{}; // 0xF0
        FObjectFadeParams ChunkFadeInParams{}; // 0x180
        TArray<UReparoData*> ReparoDataArray{}; // 0x210
        UAkAudioEvent* RepairSfx{}; // 0x220
        UReparoData* ReparoDataPtr{}; // 0x228
        uint8 bRepairable : 1{}; // 0x230 (0x1)
        uint8 bRepairChildren : 1{}; // 0x230 (0x2)
        uint8 bRepairInPlaceOnly : 1{}; // 0x230 (0x4)
        uint8 bRepairUsingActorTransform : 1{}; // 0x230 (0x8)
        uint8 bUseMainComponentTransform : 1{}; // 0x230 (0x10)
        uint8 Hide : 1{}; // 0x230 (0x20)
        uint8 DisableCollision : 1{}; // 0x230 (0x40)
        uint8 DisablePhysics : 1{}; // 0x230 (0x80)
        uint8 bEnableCollisionDuringRepair : 1{}; // 0x231 (0x1)
        uint8 bNavigationBlockedIfDestroyed : 1{}; // 0x231 (0x2)
        uint8 bCommonBreakable : 1{}; // 0x231 (0x4)
        uint8 bSpawnAnchorField : 1{}; // 0x231 (0x8)
        uint8 bDestroyAnchorFieldOnDestroyed : 1{}; // 0x231 (0x10)
        uint8 bDisableGC : 1{}; // 0x231 (0x20)
        uint8 bChunkCharacterStepUpOn : 1{}; // 0x231 (0x40)
        uint8 bLargeDestructible : 1{}; // 0x231 (0x80)
        uint8 bAutoTargetableBroken : 1{}; // 0x232 (0x1)
        uint8 padding_3[0x5]{}; // 0x233

        // Functions.
    };


}
