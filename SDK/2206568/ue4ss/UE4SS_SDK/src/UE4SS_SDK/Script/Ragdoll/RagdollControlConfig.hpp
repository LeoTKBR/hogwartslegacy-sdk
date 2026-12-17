#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Ragdoll/AuthoredImpact.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollPoseDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/GetupAnimationProfile.hpp>
#include <UE4SS_SDK/Script/Ragdoll/PhysicsForceAndTorquePD.hpp>
#include <UE4SS_SDK/Script/Ragdoll/PhysicsPoseDrivingConfig.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollBodyAttachment.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollBodyConstraintsConfig.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;

    // Super Size: 0x30
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollControlConfig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FName RagdollMeshCollisionProfile{}; // 0x30
        FName RagdollMeshCollisionProfileAlive{}; // 0x38
        FName RagdollCapsuleCollisionProfile{}; // 0x40
        FName NonRagdollMeshCollisionProfile{}; // 0x48
        FName NonRagdollCapsuleCollisionProfile{}; // 0x50
        FName BakedRagdollCollisionProfile{}; // 0x58
        FName BakedMeshCollisionProfile{}; // 0x60
        TMap<ERagdollPoseDrivingMode, FPhysicsPoseDrivingConfig> PoseDrivingProfiles{}; // 0x68
        float TargetPoseInterpSpeed{}; // 0xB8
        bool bCcdAlwaysOn{}; // 0xBC
        bool bSweepCapsule{}; // 0xBD
        bool bAdjustConstraintsToTargetPose{}; // 0xBE
        uint8 padding_1[0x1]{}; // 0xBF
        TMap<FName, FRagdollBodyConstraintsConfig> ContextualBodyConstraints{}; // 0xC0
        float ArtificialGravityScale{}; // 0x110
        uint8 padding_2[0x4]{}; // 0x114
        TArray<FAuthoredImpact> AuthoredImpacts{}; // 0x118
        TArray<FName> BodiesForPoseMatching{}; // 0x128
        float GetupBlendDuration{}; // 0x138
        float GetupBlendDelay{}; // 0x13C
        float InWaterRecoveryDelay{}; // 0x140
        bool bCanGetupFromGround{}; // 0x144
        bool bCanRecoverInAir{}; // 0x145
        uint8 padding_3[0x2]{}; // 0x146
        float MinGetupBlendVelocity{}; // 0x148
        float MinGetupBlendAngularVelocity{}; // 0x14C
        float GroundDetectionRaycastDistance{}; // 0x150
        uint8 padding_4[0x4]{}; // 0x154
        TArray<FGetupAnimationProfile> GetupAnimationProfiles{}; // 0x158
        TArray<FGameplayTagContainer> GetupAnimationTags{}; // 0x168
        bool bPhysicsHovering{}; // 0x178
        uint8 padding_5[0x3]{}; // 0x179
        FPhysicsForceAndTorquePD HoverForces{}; // 0x17C
        float HoverGravityCompensation{}; // 0x1A0
        uint8 padding_6[0x4]{}; // 0x1A4
        TMap<FName, float> HoverBodyForceAmount{}; // 0x1A8
        TMap<FName, FRagdollBodyAttachment> BodyAttachments{}; // 0x1F8
        bool bMonitorCenterOfMassForImpacts{}; // 0x248
        uint8 padding_7[0x3]{}; // 0x249
        FFloatRange ImpactImpulseRange{}; // 0x24C
        uint8 padding_8[0x4]{}; // 0x25C
        TSubclassOf<UCameraShakeBase> ImpactCameraShake{}; // 0x260
        float ImpactCameraShakeScale{}; // 0x268
        FFloatRange ImpactCameraShakeRadiusRange{}; // 0x26C
        bool bBlendToKinematic{}; // 0x27C
        bool bSyncCapsule{}; // 0x27D
        bool bDebugDrawImpacts{}; // 0x27E
        bool bDebugDrawTargetPose{}; // 0x27F
        bool bDebugDrawPoseMatching{}; // 0x280
        bool bDebugDrawBlends{}; // 0x281
        uint8 padding_9[0x6]{}; // 0x282

        // Functions.
    };


}
