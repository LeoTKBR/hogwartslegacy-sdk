#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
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
    class UActorComponent;
    class UAmbulatory_MovementComponent;
    class UBoxComponent;
    class UCapsuleComponent;
    class UMaterialInstanceDynamic;
    class UObjectStateInfo;
    class UPoseableMeshComponent;
    class UPrimitiveComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x448 (unaligned: 0x448, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpiderWeb_Spitter : public WSDK::AActor
    {
    public:
        // Properties.
        bool bRegen{}; // 0x248
        uint8 padding_1[0x3]{}; // 0x249
        float RegenTime{}; // 0x24C
        float MaxWebLength{}; // 0x250
        bool bAffectPawns{}; // 0x254
        TEnumAsByte<ETargetSpeedMode::Type> CharSpeedMode{}; // 0x255
        uint8 padding_2[0x2]{}; // 0x256
        float WebLinearDamping{}; // 0x258
        float WebAngularDamping{}; // 0x25C
        bool bWebPushback{}; // 0x260
        uint8 padding_3[0x3]{}; // 0x261
        float PushbackMaxForce{}; // 0x264
        float PushbackDistance{}; // 0x268
        bool bReactiveMaterials{}; // 0x26C
        uint8 padding_4[0x3]{}; // 0x26D
        UCapsuleComponent* StickyTrig{}; // 0x270
        UBoxComponent* PushTrig{}; // 0x278
        UPoseableMeshComponent* WebMesh{}; // 0x280
        UPoseableMeshComponent* WebMesh2{}; // 0x288
        UObjectStateInfo* WebObjectState{}; // 0x290
        FVector WebEndLoc{}; // 0x298
        uint8 padding_5[0x4]{}; // 0x2A4
        TMap<UPrimitiveComponent*, UActorComponent*> WebbedCompMap{}; // 0x2A8
        TArray<AAble_Character*> WebbedRagdolls{}; // 0x2F8
        TMap<UPrimitiveComponent*, TEnumAsByte<ECollisionChannel>> ObjectTypeMap{}; // 0x308
        TMap<UPrimitiveComponent*, FName> CollisionPresetMap{}; // 0x358
        TArray<ACharacter*> NearbyCharacters{}; // 0x3A8
        TArray<UAmbulatory_MovementComponent*> CharMovementComps{}; // 0x3B8
        uint8 padding_6[0x10]{}; // 0x3C8
        TArray<ACharacter*> CharsToRemove{}; // 0x3D8
        bool bFrozen{}; // 0x3E8
        bool bBroken{}; // 0x3E9
        uint8 padding_7[0x6]{}; // 0x3EA
        UMaterialInstanceDynamic* InMatDynamic{}; // 0x3F0
        UMaterialInstanceDynamic* OutMatDynamic{}; // 0x3F8
        UPrimitiveComponent* PhysicsTarget{}; // 0x400
        USkeletalMeshComponent* SkeletalTarget{}; // 0x408
        FName SkeletalTargetBone{}; // 0x410
        float StickyTrigHalfHeight{}; // 0x418
        float PushbackExponent{}; // 0x41C
        uint8 padding_8[0x28]{}; // 0x420

        // Functions.
        void WebThaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:WebThaw", 0)
            UE_CALL_FUNCTION()
        }
        void WebRegened()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:WebRegened", 0)
            UE_CALL_FUNCTION()
        }
        void WebFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:WebFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void WebDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:WebDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void UnDamp(UPrimitiveComponent* PrimComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:UnDamp", 8)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartSkeletalMat(ABiped_Character* SkelActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:StartSkeletalMat", 8)
            UE_COPY_PROPERTY_CUSTOM(SkelActor, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartPhysicsMat(UPrimitiveComponent* HitComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:StartPhysicsMat", 8)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkeletalMat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:SkeletalMat", 0)
            UE_CALL_FUNCTION()
        }
        FVector SetWebEnd(bool i_Retract, bool i_Lerp, float i_Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:SetWebEnd", 20)
            UE_COPY_PROPERTY_CUSTOM(i_Retract, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_Lerp, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(i_Alpha, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        void SetMeshTick(bool i_Tick)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:SetMeshTick", 1)
            UE_COPY_PROPERTY_CUSTOM(i_Tick, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAIBlocker(bool i_block)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:SetAIBlocker", 1)
            UE_COPY_PROPERTY_CUSTOM(i_block, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PushBack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:PushBack", 0)
            UE_CALL_FUNCTION()
        }
        void PhysicsMat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:PhysicsMat", 0)
            UE_CALL_FUNCTION()
        }
        void PhysicsHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:PhysicsHit", 172)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_VECTOR(NormalImpulse, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x24)
        }
        void OnStickyOverlapEnd(AActor* OtherActor, UPrimitiveComponent* OtherComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:OnStickyOverlapEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnStickyOverlapBegin(AActor* OtherActor, UPrimitiveComponent* OtherComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:OnStickyOverlapBegin", 16)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnPushOverlapEnd(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:OnPushOverlapEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPushOverlapBegin(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:OnPushOverlapBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitOverlap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:InitOverlap", 0)
            UE_CALL_FUNCTION()
        }
        void CreatePhysicsConstraint(UPrimitiveComponent* PrimComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:CreatePhysicsConstraint", 8)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateBonePhysicsConstraint(USkeletalMeshComponent* skelComp, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_Spitter:CreateBonePhysicsConstraint", 16)
            UE_COPY_PROPERTY_CUSTOM(skelComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
