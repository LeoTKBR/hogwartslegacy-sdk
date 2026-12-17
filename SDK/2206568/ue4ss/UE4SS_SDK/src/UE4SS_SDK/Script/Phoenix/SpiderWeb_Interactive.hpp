#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAble_Character;
    class AActor;
    class ABiped_Character;
    class ACharacter;
    class UAmbulatory_MovementComponent;
    class UMaterialInstanceDynamic;
    class UObjectStateInfo;
    class UPrimitiveComponent;
    class USkeletalMeshComponent;
    class USphereComponent;

    // Super Size: 0x2B0
    // Size: 0x470 (unaligned: 0x470, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpiderWeb_Interactive : public WSDK::AWorldObject
    {
    public:
        // Properties.
        TEnumAsByte<ETargetSpeedMode::Type> CharSpeedMode{}; // 0x2B0
        uint8 padding_1[0x3]{}; // 0x2B1
        float WebLinearDamping{}; // 0x2B4
        float WebAngularDamping{}; // 0x2B8
        bool bReactiveMaterials{}; // 0x2BC
        bool bDebugBurnSphere{}; // 0x2BD
        uint8 padding_2[0x2]{}; // 0x2BE
        float PercentageDisableCollision{}; // 0x2C0
        uint8 padding_3[0x4]{}; // 0x2C4
        TArray<UPrimitiveComponent*> WebbedComponents{}; // 0x2C8
        TArray<AAble_Character*> WebbedRagdolls{}; // 0x2D8
        TMap<UPrimitiveComponent*, TEnumAsByte<ECollisionChannel>> ObjectTypeMap{}; // 0x2E8
        TMap<UPrimitiveComponent*, FName> CollisionPresetMap{}; // 0x338
        TArray<ACharacter*> NearbyCharacters{}; // 0x388
        TArray<UAmbulatory_MovementComponent*> CharMovementComps{}; // 0x398
        uint8 padding_4[0x10]{}; // 0x3A8
        TArray<ACharacter*> CharsToRemove{}; // 0x3B8
        TArray<AActor*> BurnActors{}; // 0x3C8
        bool bFrozen{}; // 0x3D8
        uint8 padding_5[0x7]{}; // 0x3D9
        UMaterialInstanceDynamic* InMatDynamic{}; // 0x3E0
        UMaterialInstanceDynamic* OutMatDynamic{}; // 0x3E8
        UPrimitiveComponent* PhysicsTarget{}; // 0x3F0
        USkeletalMeshComponent* SkeletalTarget{}; // 0x3F8
        FName SkeletalTargetBone{}; // 0x400
        float BurnRate{}; // 0x408
        uint8 padding_6[0x4]{}; // 0x40C
        UPrimitiveComponent* RootComp{}; // 0x410
        UObjectStateInfo* WebObjectState{}; // 0x418
        USphereComponent* BurnSphere{}; // 0x420
        float BurnDist{}; // 0x428
        float BurnDistNeeded{}; // 0x42C
        FVector BurnOrigin{}; // 0x430
        uint8 padding_7[0x4]{}; // 0x43C
        TArray<AActor*> IgnoreBurnActors{}; // 0x440
        uint8 padding_8[0x20]{}; // 0x450

        // Functions.
        void WebThaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:WebThaw", 0)
            UE_CALL_FUNCTION()
        }
        void WebFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:WebFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void WebBurn(FVector burnLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:WebBurn", 12)
            UE_COPY_VECTOR(burnLoc, 0x0)
            UE_CALL_FUNCTION()
        }
        void WakeCompBody(UPrimitiveComponent* PrimComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:WakeCompBody", 8)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnDamp(UPrimitiveComponent* PrimComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:UnDamp", 8)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartSkeletalMat(ABiped_Character* SkelActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:StartSkeletalMat", 8)
            UE_COPY_PROPERTY_CUSTOM(SkelActor, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartPhysicsMat(UPrimitiveComponent* HitComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:StartPhysicsMat", 8)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkeletalMat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:SkeletalMat", 0)
            UE_CALL_FUNCTION()
        }
        void PhysicsMat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:PhysicsMat", 0)
            UE_CALL_FUNCTION()
        }
        void PhysicsHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:PhysicsHit", 172)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_VECTOR(NormalImpulse, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x24)
        }
        void OnWebOverlapEnd(AActor* OtherActor, UPrimitiveComponent* OtherComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:OnWebOverlapEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnWebOverlapBegin(AActor* OtherActor, UPrimitiveComponent* OtherComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:OnWebOverlapBegin", 16)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFullyCharred(bool bCharred)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:OnFullyCharred", 1)
            UE_COPY_PROPERTY_CUSTOM(bCharred, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFireOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:OnFireOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnFireOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:OnFireOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void InitFireOverlap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:InitFireOverlap", 0)
            UE_CALL_FUNCTION()
        }
        FTransform GetRelativeTransform(UPrimitiveComponent* PrimComp, FVector FireLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:GetRelativeTransform", 80)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_COPY_VECTOR(FireLocation, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x20)
        }
        FVector GetCollisionScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:GetCollisionScale", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void DestroyWeb()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:DestroyWeb", 0)
            UE_CALL_FUNCTION()
        }
        void CreatePhysicsConstraint(UPrimitiveComponent* PrimComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:CreatePhysicsConstraint", 8)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateBonePhysicsConstraint(USkeletalMeshComponent* skelComp, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Interactive:CreateBonePhysicsConstraint", 16)
            UE_COPY_PROPERTY_CUSTOM(skelComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
