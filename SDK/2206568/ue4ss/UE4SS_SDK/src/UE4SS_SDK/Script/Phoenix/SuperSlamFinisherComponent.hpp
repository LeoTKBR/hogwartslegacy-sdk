#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class APhysicsConstraintActor;
    class ASuperSlamTarget;
    class UCurveVector;
    class UMultiFX2_Base;
    class UPrimitiveComponent;
    class USkeletalMeshComponent;

    // Super Size: 0xD0
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) USuperSlamFinisherComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        TArray<UMultiFX2_Base*> HitFx{}; // 0xD8
        USkeletalMeshComponent* SkeletalMeshComp{}; // 0xE8
        ASuperSlamTarget* SuperSlamTarget{}; // 0xF0
        APhysicsConstraintActor* PhysicsConstraintActor{}; // 0xF8
        AActor* Instigator{}; // 0x100
        UCurveVector* Curve{}; // 0x108
        uint8 padding_2[0x80]{}; // 0x110

        // Functions.
        void HandleSkeletalMeshComponentHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SuperSlamFinisherComponent:HandleSkeletalMeshComponentHit", 172)
            UE_COPY_PROPERTY_CUSTOM(HitComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_VECTOR(NormalImpulse, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x24)
        }
    };


}
