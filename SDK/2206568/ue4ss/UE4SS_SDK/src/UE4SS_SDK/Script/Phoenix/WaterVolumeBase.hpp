#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWaterVfx.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class ARiverVolume;
    class AWaterVolumeBase;
    class UAmbulatory_MovementComponent;
    class UBoxComponent;
    class UObjectStateInfo;
    class UPhoenixPhysicalMaterial;
    class UPrimitiveComponent;
    class URagdollControlComponent;
    class UStaticMeshComponent;
    class UWaterInteractionComponent;

    // Super Size: 0x248
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWaterVolumeBase : public WSDK::AActor
    {
    public:
        // Properties.
        UBoxComponent* WaterBox{}; // 0x248
        UStaticMeshComponent* DeepCollision{}; // 0x250
        UStaticMeshComponent* ShallowCollision{}; // 0x258
        bool bDisableFunctionality{}; // 0x260
        uint8 padding_1[0x3]{}; // 0x261
        float PhysicsVolumeFluidFriction{}; // 0x264
        UPhoenixPhysicalMaterial* WaterPhysMat{}; // 0x268
        UPhoenixPhysicalMaterial* PuddlePhysMat{}; // 0x270
        TArray<AActor*> OverlapIgnores{}; // 0x278
        TArray<AActor*> WaterIgnoreActors{}; // 0x288
        TArray<AWaterVolumeBase*> OverlappingWaterVolumes{}; // 0x298
        TArray<ARiverVolume*> OverlappingRiverVolumes{}; // 0x2A8
        float WaterHeight{}; // 0x2B8
        float MinWaterHeight{}; // 0x2BC
        float ForcePercent{}; // 0x2C0
        uint8 padding_2[0x4]{}; // 0x2C4
        TArray<AActor*> BuoyancyActors{}; // 0x2C8
        TArray<FVector> BuoyancyForces{}; // 0x2D8
        TArray<UPrimitiveComponent*> BuoyancyMeshes{}; // 0x2E8
        TArray<float> BuoyancyMasses{}; // 0x2F8
        TArray<bool> MeshInWater{}; // 0x308
        TArray<AActor*> MeshUnderwater{}; // 0x318
        TArray<URagdollControlComponent*> ObjectRagdollComps{}; // 0x328
        TArray<AActor*> ToBeRemoved{}; // 0x338
        TArray<ACharacter*> OverlappingCharacters{}; // 0x348
        TArray<UAmbulatory_MovementComponent*> CharacterMovementComps{}; // 0x358
        TArray<TEnumAsByte<ETargetSpeedMode::Type>> CharSpeedModes{}; // 0x368
        TArray<URagdollControlComponent*> CharacterRagdollComps{}; // 0x378
        TArray<UWaterInteractionComponent*> CharacterWICs{}; // 0x388
        TArray<bool> CharInWater{}; // 0x398
        uint8 padding_3[0x10]{}; // 0x3A8
        TArray<ACharacter*> RemoveChars{}; // 0x3B8
        TArray<ACharacter*> TransferringChars{}; // 0x3C8
        TArray<ACharacter*> KillInWaterChars{}; // 0x3D8
        TArray<UWaterInteractionComponent*> KIW_WICs{}; // 0x3E8
        TArray<bool> KIWInWater{}; // 0x3F8
        TArray<ACharacter*> RemoveKIWChars{}; // 0x408
        TArray<AActor*> FloatVFXActors{}; // 0x418
        TArray<AActor*> FloatVFXTransfers{}; // 0x428
        TArray<AActor*> IgnoreEnterWaterVFX{}; // 0x438
        TArray<FMultiFX2Handle> FloatVFXHandles{}; // 0x448
        TMap<AActor*, float> RecentExitMap{}; // 0x458
        uint8 padding_4[0x8]{}; // 0x4A8

        // Functions.
        void UnDamp(UPrimitiveComponent* Mesh, UObjectStateInfo* ObjectState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:UnDamp", 16)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectState, UObjectStateInfo*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SplashVFX(bool i_Char, EWaterVfx i_vfx, AActor* curActor, UPrimitiveComponent* PrimComp, float waterZ, FVector waterNorm, bool bShallow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:SplashVFX", 41)
            UE_COPY_PROPERTY_CUSTOM(i_Char, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_vfx, EWaterVfx, 0x1)
            UE_COPY_PROPERTY_CUSTOM(curActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(waterZ, float, 0x18)
            UE_COPY_VECTOR(waterNorm, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bShallow, bool, 0x28)
            UE_CALL_FUNCTION()
        }
        void SetupObject(AActor* Actor, UPrimitiveComponent* Mesh, UObjectStateInfo* ObjectState, bool bShouldFloat, bool bSkipIgnore, bool bOverlappingLakeSphere, URagdollControlComponent* RagdollComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:SetupObject", 40)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UPrimitiveComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ObjectState, UObjectStateInfo*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bShouldFloat, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bSkipIgnore, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bOverlappingLakeSphere, bool, 0x1A)
            UE_COPY_PROPERTY_CUSTOM(RagdollComp, URagdollControlComponent*, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetupCharacter(ACharacter* Character, UObjectStateInfo* ObjectState, URagdollControlComponent* RagdollComp, bool bSkipIgnore, bool bOverlappingLakeSphere)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:SetupCharacter", 26)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectState, UObjectStateInfo*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RagdollComp, URagdollControlComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSkipIgnore, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bOverlappingLakeSphere, bool, 0x19)
            UE_CALL_FUNCTION()
        }
        void RemoveVFX(EWaterVfx i_vfx, AActor* curActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:RemoveVFX", 16)
            UE_COPY_PROPERTY_CUSTOM(i_vfx, EWaterVfx, 0x0)
            UE_COPY_PROPERTY_CUSTOM(curActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool RemoveActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:RemoveActors", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnRagdollRecoveredInWater(URagdollControlComponent* RagdollControlComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:OnRagdollRecoveredInWater", 8)
            UE_COPY_PROPERTY_CUSTOM(RagdollControlComponent, URagdollControlComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        FBoxSphereBounds GetBounds(UPrimitiveComponent* Mesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:GetBounds", 36)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBoxSphereBounds, 0x8)
        }
        void ExplosionVFX(AActor* curActor, UPrimitiveComponent* PrimComp, FVector Location, bool inWater, float InForce, float Radius, float Falloff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:ExplosionVFX", 44)
            UE_COPY_PROPERTY_CUSTOM(curActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inWater, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InForce, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Falloff, float, 0x28)
            UE_CALL_FUNCTION()
        }
        void Damp(UPrimitiveComponent* Mesh, UObjectStateInfo* ObjectState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:Damp", 16)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectState, UObjectStateInfo*, 0x8)
            UE_CALL_FUNCTION()
        }
        void CalcForce(AActor* Actor, UPrimitiveComponent* Mesh, float i_Mass, bool bEmplace, URagdollControlComponent* RagdollComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolumeBase:CalcForce", 32)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UPrimitiveComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(i_Mass, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bEmplace, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(RagdollComp, URagdollControlComponent*, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
