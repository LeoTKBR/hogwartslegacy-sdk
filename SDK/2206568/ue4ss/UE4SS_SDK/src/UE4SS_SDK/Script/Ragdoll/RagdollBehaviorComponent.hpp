#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Ragdoll/AudioLayerBehaviorState.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class URagdollBehavior;
    class URagdollBehaviorConfigAsset;
    class URagdollControlComponent;
    class URagdollRecoveryAssistBehavior;
    class USkeletalMeshComponent;

    // Super Size: 0xD0
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollBehaviorComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        URagdollBehaviorConfigAsset* Config{}; // 0xD0
        FMulticastScriptDelegate OnRagdollHitActor{}; // 0xD8
        uint8 padding_1[0x8]{}; // 0xE8
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0xF0
        URagdollControlComponent* RagdollControlComponent{}; // 0xF8
        URagdollBehavior* CurBehavior{}; // 0x100
        URagdollBehavior* PriorBehavior{}; // 0x108
        uint8 padding_2[0x60]{}; // 0x110
        URagdollRecoveryAssistBehavior* CurRecoveryAssistBehavior{}; // 0x170
        URagdollRecoveryAssistBehavior* PriorRecoveryAssistBehavior{}; // 0x178
        uint8 padding_3[0x68]{}; // 0x180

        // Functions.
        void SetSkeletalMeshComponent(USkeletalMeshComponent* InSkeletalMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollBehaviorComponent:SetSkeletalMeshComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollBehaviorComponent:OnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        bool IsSensoryStateStatisfied(FName targetSensoryState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollBehaviorComponent:IsSensoryStateStatisfied", 9)
            UE_COPY_PROPERTY_CUSTOM(targetSensoryState, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsPoseStateStatisfied(FName targetPose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollBehaviorComponent:IsPoseStateStatisfied", 9)
            UE_COPY_PROPERTY_CUSTOM(targetPose, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsGetupAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollBehaviorComponent:IsGetupAllowed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasValidSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollBehaviorComponent:HasValidSetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DoAudioBehaviorChangeEvent(FAudioLayerBehaviorState& rLayerState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollBehaviorComponent:DoAudioBehaviorChangeEvent", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(rLayerState, FAudioLayerBehaviorState, 0x0)
        }
    };


}
