#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Ragdoll/EImpactReactionStrength.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollCOMLocationDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollCOMRotationDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollPoseDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollControlPostAnimationTickFunction.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class URagdollBehaviorComponent;
    class URagdollBehaviorConfigAsset;
    class URagdollControlConfig;
    class USkeletalMeshComponent;

    // Super Size: 0xD0
    // Size: 0x580 (unaligned: 0x580, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) URagdollControlComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        URagdollControlConfig* Config{}; // 0xD0
        TSubclassOf<URagdollBehaviorComponent> RagdollBehaviorClass{}; // 0xD8
        URagdollBehaviorConfigAsset* RagdollBehaviorConfig{}; // 0xE0
        FMulticastScriptDelegate OnBakedRigidBodyAttachedEvent{}; // 0xE8
        FMulticastScriptDelegate OnBakedRigidbodyRemovedEvent{}; // 0xF8
        FMulticastScriptDelegate OnFullRagdollStartEvent{}; // 0x108
        FMulticastScriptDelegate OnFullRagdollEndEvent{}; // 0x118
        uint8 padding_1[0x20]{}; // 0x128
        FRagdollControlPostAnimationTickFunction PostAnimationTickFunction{}; // 0x148
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x190
        URagdollBehaviorComponent* RagdollBehaviorComponent{}; // 0x198
        uint8 padding_2[0x3E0]{}; // 0x1A0

        // Functions.
        void StartReaction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:StartReaction", 0)
            UE_CALL_FUNCTION()
        }
        void StartImpactReaction(EImpactReactionStrength InReactionStrength, FVector& InWorldLocation, FVector& InWorldDirection, float InWorldImpactStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:StartImpactReaction", 32)
            UE_COPY_PROPERTY_CUSTOM(InReactionStrength, EImpactReactionStrength, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWorldImpactStrength, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldLocation, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldDirection, FVector, 0x10)
        }
        void ShowImpactReaction(EImpactReactionStrength InReactionStrength, FVector& InWorldLocation, FVector& InWorldDirection, float InWorldImpactStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:ShowImpactReaction", 32)
            UE_COPY_PROPERTY_CUSTOM(InReactionStrength, EImpactReactionStrength, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWorldImpactStrength, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldLocation, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldDirection, FVector, 0x10)
        }
        void SetSkeletalMeshComponent(USkeletalMeshComponent* InSkeletalMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:SetSkeletalMeshComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPoseDrivingMode(ERagdollPoseDrivingMode InPoseDrivingMode, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:SetPoseDrivingMode", 8)
            UE_COPY_PROPERTY_CUSTOM(InPoseDrivingMode, ERagdollPoseDrivingMode, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetOwnerResurrected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:SetOwnerResurrected", 0)
            UE_CALL_FUNCTION()
        }
        void SetOwnerIsDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:SetOwnerIsDead", 0)
            UE_CALL_FUNCTION()
        }
        void SetInWater(bool bInWater)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:SetInWater", 1)
            UE_COPY_PROPERTY_CUSTOM(bInWater, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCOMDrivingModes(ERagdollCOMLocationDrivingMode InLocationDrivingMode, ERagdollCOMRotationDrivingMode InRotationDrivingMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:SetCOMDrivingModes", 2)
            UE_COPY_PROPERTY_CUSTOM(InLocationDrivingMode, ERagdollCOMLocationDrivingMode, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRotationDrivingMode, ERagdollCOMRotationDrivingMode, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetBodyConstraintContext(FName InContextName, bool bInEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:SetBodyConstraintContext", 9)
            UE_COPY_PROPERTY_CUSTOM(InContextName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveBakedRigidbody()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:RemoveBakedRigidbody", 0)
            UE_CALL_FUNCTION()
        }
        bool IsFullRagdoll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:IsFullRagdoll", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBakedToRigidbody()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:IsBakedToRigidbody", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasValidSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:HasValidSetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ForcePopOutOfRagdollImmediately()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:ForcePopOutOfRagdollImmediately", 0)
            UE_CALL_FUNCTION()
        }
        void DisallowBlendingOutOfRagdollUntilForced()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:DisallowBlendingOutOfRagdollUntilForced", 0)
            UE_CALL_FUNCTION()
        }
        void DisableCcd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:DisableCcd", 0)
            UE_CALL_FUNCTION()
        }
        void DeepFreezeWithActor(AActor* InActor, FName InCollisionProfile)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:DeepFreezeWithActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCollisionProfile, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        bool CanGetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:CanGetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BlendBack(bool bInStationaryCapsuleWhileBlending, float InBlendDurationOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:BlendBack", 8)
            UE_COPY_PROPERTY_CUSTOM(bInStationaryCapsuleWhileBlending, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendDurationOverride, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void AttachBakedRigidbody()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ragdoll.RagdollControlComponent:AttachBakedRigidbody", 0)
            UE_CALL_FUNCTION()
        }
    };


}
