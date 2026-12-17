#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UBakedRagdollPoseComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ABakedRagdollPoseActor : public WSDK::AActor
    {
    public:
        // Properties.
        UBakedRagdollPoseComponent* BakedPoseComponent{}; // 0x248
        TWeakObjectPtr<USkeletalMeshComponent> SkelMeshComponent{}; // 0x250
        uint8 padding_1[0x10]{}; // 0x258
        AActor* ActorConstrainedToUs{}; // 0x268

        // Functions.
        void HandleOnActorHit(AActor* SelfActor, AActor* OtherActor, FVector ImpulseNormal, FHitResult& HitReslt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.BakedRagdollPoseActor:HandleOnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(ImpulseNormal, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitReslt, FHitResult, 0x1C)
        }
    };


}
