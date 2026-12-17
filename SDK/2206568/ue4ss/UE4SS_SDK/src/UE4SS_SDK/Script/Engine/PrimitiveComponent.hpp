#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/BodyInstance.hpp>
#include <UE4SS_SDK/Script/Engine/CustomPrimitiveData.hpp>
#include <UE4SS_SDK/Script/Engine/ECanBeCharacterBase.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <UE4SS_SDK/Script/Engine/EDOFMode.hpp>
#include <UE4SS_SDK/Script/Engine/EHasCustomNavigableGeometry.hpp>
#include <UE4SS_SDK/Script/Engine/EIndirectLightingCacheQuality.hpp>
#include <UE4SS_SDK/Script/Engine/ELightmapType.hpp>
#include <UE4SS_SDK/Script/Engine/ERendererStencilMask.hpp>
#include <UE4SS_SDK/Script/Engine/ERuntimeVirtualTextureMainPassType.hpp>
#include <UE4SS_SDK/Script/Engine/ESceneDepthPriorityGroup.hpp>
#include <UE4SS_SDK/Script/Engine/EVisibilityGroupMask.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/WalkableSlopeOverride.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ERadialImpulseFalloff.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UPhysicalMaterial;
    class UPrimitiveComponent;
    class URuntimeVirtualTexture;

    // Super Size: 0x220
    // Size: 0x480 (unaligned: 0x480, alignment: 0x10)
    class RC_UE4SS_SDK_API UPrimitiveComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        EVisibilityGroupMask VisibilityGroup{}; // 0x220
        uint8 padding_2[0x3]{}; // 0x221
        float MinDrawDistance{}; // 0x224
        float LDMaxDrawDistance{}; // 0x228
        float CachedMaxDrawDistance{}; // 0x22C
        TEnumAsByte<ESceneDepthPriorityGroup> DepthPriorityGroup{}; // 0x230
        TEnumAsByte<ESceneDepthPriorityGroup> ViewOwnerDepthPriorityGroup{}; // 0x231
        TEnumAsByte<EIndirectLightingCacheQuality> IndirectLightingCacheQuality{}; // 0x232
        ELightmapType LightmapType{}; // 0x233
        uint8 bUseMaxLODAsImposter : 1{}; // 0x234 (0x1)
        uint8 bBatchImpostersAsInstances : 1{}; // 0x234 (0x2)
        uint8 bNeverDistanceCull : 1{}; // 0x234 (0x4)
        uint8 padding_3 : 1{}; // 0x234 (0x8)
        uint8 padding_4 : 1{}; // 0x234 (0x10)
        uint8 padding_5 : 1{}; // 0x234 (0x20)
        uint8 padding_6 : 1{}; // 0x234 (0x40)
        uint8 bAlwaysCreatePhysicsState : 1{}; // 0x234 (0x80)
        uint8 bGenerateOverlapEvents : 1{}; // 0x235 (0x1)
        uint8 bMovementOverlapQueries : 1{}; // 0x235 (0x2)
        uint8 bMultiBodyOverlap : 1{}; // 0x235 (0x4)
        uint8 bTraceComplexOnMove : 1{}; // 0x235 (0x8)
        uint8 bReturnMaterialOnMove : 1{}; // 0x235 (0x10)
        uint8 bUseViewOwnerDepthPriorityGroup : 1{}; // 0x235 (0x20)
        uint8 bAllowCullDistanceVolume : 1{}; // 0x235 (0x40)
        uint8 bHasMotionBlurVelocityMeshes : 1{}; // 0x235 (0x80)
        uint8 bVisibleInReflectionCaptures : 1{}; // 0x236 (0x1)
        uint8 bVisibleInRealTimeSkyCaptures : 1{}; // 0x236 (0x2)
        uint8 bVisibleInRayTracing : 1{}; // 0x236 (0x4)
        uint8 bVisibleInProbeVolumes : 1{}; // 0x236 (0x8)
        uint8 bVisibleInProbeVolumesSecond : 1{}; // 0x236 (0x10)
        uint8 bVisibleInBackfaceCapture : 1{}; // 0x236 (0x20)
        uint8 bAlwaysInBackfaceCapture : 1{}; // 0x236 (0x40)
        uint8 bHideForOutdoorCaptures : 1{}; // 0x236 (0x80)
        uint8 bHideForIndoorCaptures : 1{}; // 0x237 (0x1)
        uint8 bIgnoreLightLeakingCorrection : 1{}; // 0x237 (0x2)
        uint8 bAlwaysVisibleInCapture : 1{}; // 0x237 (0x4)
        uint8 bRenderInMainPass : 1{}; // 0x237 (0x8)
        uint8 bRenderInDepthPass : 1{}; // 0x237 (0x10)
        uint8 bReceivesDecals : 1{}; // 0x237 (0x20)
        uint8 bReceivesWeatherDecals : 1{}; // 0x237 (0x40)
        uint8 bOwnerNoSee : 1{}; // 0x237 (0x80)
        uint8 bOnlyOwnerSee : 1{}; // 0x238 (0x1)
        uint8 bTreatAsBackgroundForOcclusion : 1{}; // 0x238 (0x2)
        uint8 bUseAsOccluder : 1{}; // 0x238 (0x4)
        uint8 bIsRaytracingBigOccluder : 1{}; // 0x238 (0x8)
        uint8 bSelectable : 1{}; // 0x238 (0x10)
        uint8 bForceMipStreaming : 1{}; // 0x238 (0x20)
        uint8 bHasPerInstanceHitProxies : 1{}; // 0x238 (0x40)
        uint8 CastShadow : 1{}; // 0x238 (0x80)
        uint8 bAffectDynamicIndirectLighting : 1{}; // 0x239 (0x1)
        uint8 bAffectDistanceFieldLighting : 1{}; // 0x239 (0x2)
        uint8 bCastDynamicShadow : 1{}; // 0x239 (0x4)
        uint8 bCastStaticShadow : 1{}; // 0x239 (0x8)
        uint8 bCastVolumetricTranslucentShadow : 1{}; // 0x239 (0x10)
        uint8 bCastContactShadow : 1{}; // 0x239 (0x20)
        uint8 bSelfShadowOnly : 1{}; // 0x239 (0x40)
        uint8 bCastFarShadow : 1{}; // 0x239 (0x80)
        uint8 bCastInsetShadow : 1{}; // 0x23A (0x1)
        uint8 bCastCinematicShadow : 1{}; // 0x23A (0x2)
        uint8 bCastHiddenShadow : 1{}; // 0x23A (0x4)
        uint8 bCastShadowAsTwoSided : 1{}; // 0x23A (0x8)
        uint8 bCastShadowAsBackfacedMinLOD : 1{}; // 0x23A (0x10)
        uint8 bCastDirectionalShadow : 1{}; // 0x23A (0x20)
        uint8 bLightAsIfStatic : 1{}; // 0x23A (0x40)
        uint8 bLightAttachmentsAsGroup : 1{}; // 0x23A (0x80)
        uint8 bExcludeFromLightAttachmentGroup : 1{}; // 0x23B (0x1)
        uint8 bReceiveMobileCSMShadows : 1{}; // 0x23B (0x2)
        uint8 bSingleSampleShadowFromStationaryLights : 1{}; // 0x23B (0x4)
        uint8 bIgnoreRadialImpulse : 1{}; // 0x23B (0x8)
        uint8 bIgnoreRadialForce : 1{}; // 0x23B (0x10)
        uint8 bApplyImpulseOnDamage : 1{}; // 0x23B (0x20)
        uint8 bReplicatePhysicsToAutonomousProxy : 1{}; // 0x23B (0x40)
        uint8 bFillCollisionUnderneathForNavmesh : 1{}; // 0x23B (0x80)
        uint8 AlwaysLoadOnClient : 1{}; // 0x23C (0x1)
        uint8 AlwaysLoadOnServer : 1{}; // 0x23C (0x2)
        uint8 bUseEditorCompositing : 1{}; // 0x23C (0x4)
        uint8 bRenderCustomDepth : 1{}; // 0x23C (0x8)
        uint8 bVisibleInSceneCaptureOnly : 1{}; // 0x23C (0x10)
        uint8 bHiddenInSceneCapture : 1{}; // 0x23C (0x20)
        uint8 padding_7 : 1{}; // 0x23C (0x40)
        uint8 padding_8 : 1{}; // 0x23C (0x80)
        TEnumAsByte<EHasCustomNavigableGeometry::Type> bHasCustomNavigableGeometry{}; // 0x23D
        uint8 padding_9[0x1]{}; // 0x23E
        TEnumAsByte<ECanBeCharacterBase> CanCharacterStepUpOn{}; // 0x23F
        FLightingChannels LightingChannels{}; // 0x240
        ERendererStencilMask CustomDepthStencilWriteMask{}; // 0x241
        uint8 padding_10[0x2]{}; // 0x242
        int32 CustomDepthStencilValue{}; // 0x244
        FCustomPrimitiveData CustomPrimitiveData{}; // 0x248
        FCustomPrimitiveData CustomPrimitiveDataInternal{}; // 0x258
        uint8 padding_11[0x8]{}; // 0x268
        int32 TranslucencySortPriority{}; // 0x270
        float TranslucencySortDistanceOffset{}; // 0x274
        int32 VisibilityId{}; // 0x278
        uint8 padding_12[0x4]{}; // 0x27C
        TArray<URuntimeVirtualTexture*> RuntimeVirtualTextures{}; // 0x280
        int8 VirtualTextureLodBias{}; // 0x290
        int8 VirtualTextureCullMips{}; // 0x291
        int8 VirtualTextureMinCoverage{}; // 0x292
        ERuntimeVirtualTextureMainPassType VirtualTextureRenderPassType{}; // 0x293
        uint8 padding_13[0x8]{}; // 0x294
        float LpvBiasMultiplier{}; // 0x29C
        int32 ShadowMinLOD{}; // 0x2A0
        uint8 padding_14[0x8]{}; // 0x2A4
        float BoundsScale{}; // 0x2AC
        uint8 padding_15[0x10]{}; // 0x2B0
        TArray<AActor*> MoveIgnoreActors{}; // 0x2C0
        TArray<UPrimitiveComponent*> MoveIgnoreComponents{}; // 0x2D0
        uint8 padding_16[0x10]{}; // 0x2E0
        FBodyInstance BodyInstance{}; // 0x2F0
        FSparseDelegate OnComponentHit{}; // 0x448
        FSparseDelegate OnComponentBeginOverlap{}; // 0x449
        FSparseDelegate OnComponentEndOverlap{}; // 0x44A
        FSparseDelegate OnComponentWake{}; // 0x44B
        FSparseDelegate OnComponentSleep{}; // 0x44C
        uint8 padding_17[0x1]{}; // 0x44D
        FSparseDelegate OnBeginCursorOver{}; // 0x44E
        FSparseDelegate OnEndCursorOver{}; // 0x44F
        FSparseDelegate OnClicked{}; // 0x450
        FSparseDelegate OnReleased{}; // 0x451
        FSparseDelegate OnInputTouchBegin{}; // 0x452
        FSparseDelegate OnInputTouchEnd{}; // 0x453
        FSparseDelegate OnInputTouchEnter{}; // 0x454
        FSparseDelegate OnInputTouchLeave{}; // 0x455
        uint8 padding_18[0x1A]{}; // 0x456
        UPrimitiveComponent* LODParentPrimitive{}; // 0x470
        uint8 bwIsLightProbesCaptureBlocker : 1{}; // 0x478 (0x1)
        uint8 padding_19 : 1{}; // 0x478 (0x2)
        uint8 padding_20 : 1{}; // 0x478 (0x4)
        uint8 padding_21 : 1{}; // 0x478 (0x8)
        uint8 padding_22 : 1{}; // 0x478 (0x10)
        uint8 padding_23 : 1{}; // 0x478 (0x20)
        uint8 padding_24 : 1{}; // 0x478 (0x40)
        uint8 padding_25 : 1{}; // 0x478 (0x80)
        uint8 padding_26[0x3]{}; // 0x479
        bool bwAllowGPUCulling{}; // 0x47C
        uint8 padding_27[0x3]{}; // 0x47D

        // Functions.
        bool WasRecentlyRendered(float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:WasRecentlyRendered", 5)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void WakeRigidBody(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:WakeRigidBody", 8)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void WakeAllRigidBodies()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:WakeAllRigidBodies", 0)
            UE_CALL_FUNCTION()
        }
        void SetWalkableSlopeOverride(FWalkableSlopeOverride& NewOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetWalkableSlopeOverride", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewOverride, FWalkableSlopeOverride, 0x0)
        }
        void SetVisibleInSceneCaptureOnly(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetVisibleInSceneCaptureOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisibleInProbesSecondBounce(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetVisibleInProbesSecondBounce", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisibleInProbesFirstBounce(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetVisibleInProbesFirstBounce", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisibleInBackfaceCapture(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetVisibleInBackfaceCapture", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseCCD(bool InUseCCD, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetUseCCD", 12)
            UE_COPY_PROPERTY_CUSTOM(InUseCCD, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetTranslucentSortPriority(int32 NewTranslucentSortPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetTranslucentSortPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTranslucentSortPriority, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTranslucencySortDistanceOffset(float NewTranslucencySortDistanceOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetTranslucencySortDistanceOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTranslucencySortDistanceOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSingleSampleShadowFromStationaryLights(bool bNewSingleSampleShadowFromStationaryLights)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetSingleSampleShadowFromStationaryLights", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSingleSampleShadowFromStationaryLights, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSimulatePhysics(bool bSimulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetSimulatePhysics", 1)
            UE_COPY_PROPERTY_CUSTOM(bSimulate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRenderInMainPass(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetRenderInMainPass", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRenderCustomDepth(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetRenderCustomDepth", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetReceivesWeatherDecals(bool bNewReceivesWeatherDecals)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetReceivesWeatherDecals", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewReceivesWeatherDecals, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetReceivesDecals(bool bNewReceivesDecals)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetReceivesDecals", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewReceivesDecals, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhysMaterialOverride(UPhysicalMaterial* NewPhysMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysMaterialOverride", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPhysMaterial, UPhysicalMaterial*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsMaxAngularVelocityInRadians(float NewMaxAngVel, bool bAddToCurrent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysicsMaxAngularVelocityInRadians", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMaxAngVel, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsMaxAngularVelocityInDegrees(float NewMaxAngVel, bool bAddToCurrent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysicsMaxAngularVelocityInDegrees", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMaxAngVel, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsMaxAngularVelocity(float NewMaxAngVel, bool bAddToCurrent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysicsMaxAngularVelocity", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMaxAngVel, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsLinearVelocity(FVector NewVel, bool bAddToCurrent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysicsLinearVelocity", 24)
            UE_COPY_VECTOR(NewVel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsAngularVelocityInRadians(FVector NewAngVel, bool bAddToCurrent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysicsAngularVelocityInRadians", 24)
            UE_COPY_VECTOR(NewAngVel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsAngularVelocityInDegrees(FVector NewAngVel, bool bAddToCurrent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysicsAngularVelocityInDegrees", 24)
            UE_COPY_VECTOR(NewAngVel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsAngularVelocity(FVector NewAngVel, bool bAddToCurrent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetPhysicsAngularVelocity", 24)
            UE_COPY_VECTOR(NewAngVel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetOwnerNoSee(bool bNewOwnerNoSee)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetOwnerNoSee", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewOwnerNoSee, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOnlyOwnerSee(bool bNewOnlyOwnerSee)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetOnlyOwnerSee", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewOnlyOwnerSee, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNotifyRigidBodyCollision(bool bNewNotifyRigidBodyCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetNotifyRigidBodyCollision", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewNotifyRigidBodyCollision, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaterialByName(FName MaterialSlotName, UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetMaterialByName", 16)
            UE_COPY_PROPERTY_CUSTOM(MaterialSlotName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMaterial(int32 ElementIndex, UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(ElementIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMassScale(FName BoneName, float InMassScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetMassScale", 12)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMassScale, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMassOverrideInKg(FName BoneName, float MassInKg, bool bOverrideMass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetMassOverrideInKg", 13)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MassInKg, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bOverrideMass, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetLinearDamping(float InDamping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetLinearDamping", 4)
            UE_COPY_PROPERTY_CUSTOM(InDamping, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightingChannels(bool bChannel0, bool bChannel1, bool bChannel2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetLightingChannels", 3)
            UE_COPY_PROPERTY_CUSTOM(bChannel0, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bChannel1, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bChannel2, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetLightAttachmentsAsGroup(bool bInLightAttachmentsAsGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetLightAttachmentsAsGroup", 1)
            UE_COPY_PROPERTY_CUSTOM(bInLightAttachmentsAsGroup, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsLightProbesBlocker(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetIsLightProbesBlocker", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHideForOutdoorCaptures(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetHideForOutdoorCaptures", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHideForIndoorCaptures(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetHideForIndoorCaptures", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHiddenInSceneCapture(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetHiddenInSceneCapture", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGenerateOverlapEvents(bool bInGenerateOverlapEvents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetGenerateOverlapEvents", 1)
            UE_COPY_PROPERTY_CUSTOM(bInGenerateOverlapEvents, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetExcludeFromLightAttachmentGroup(bool bInExcludeFromLightAttachmentGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetExcludeFromLightAttachmentGroup", 1)
            UE_COPY_PROPERTY_CUSTOM(bInExcludeFromLightAttachmentGroup, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableGravity(bool bGravityEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetEnableGravity", 1)
            UE_COPY_PROPERTY_CUSTOM(bGravityEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultCustomPrimitiveDataVector4(int32 DataIndex, FVector4 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetDefaultCustomPrimitiveDataVector4", 32)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.W, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetDefaultCustomPrimitiveDataVector3(int32 DataIndex, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetDefaultCustomPrimitiveDataVector3", 16)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_VECTOR(Value, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDefaultCustomPrimitiveDataVector2(int32 DataIndex, FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetDefaultCustomPrimitiveDataVector2", 12)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x4, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDefaultCustomPrimitiveDataFloat(int32 DataIndex, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetDefaultCustomPrimitiveDataFloat", 8)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCustomPrimitiveDataVector4(int32 DataIndex, FVector4 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCustomPrimitiveDataVector4", 32)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.W, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetCustomPrimitiveDataVector3(int32 DataIndex, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCustomPrimitiveDataVector3", 16)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_VECTOR(Value, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCustomPrimitiveDataVector2(int32 DataIndex, FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCustomPrimitiveDataVector2", 12)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x4, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCustomPrimitiveDataFloat(int32 DataIndex, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCustomPrimitiveDataFloat", 8)
            UE_COPY_PROPERTY_CUSTOM(DataIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCustomDepthStencilWriteMask(ERendererStencilMask WriteMaskBit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCustomDepthStencilWriteMask", 1)
            UE_COPY_PROPERTY_CUSTOM(WriteMaskBit, ERendererStencilMask, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCustomDepthStencilValue(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCustomDepthStencilValue", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCullDistance(float NewCullDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCullDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCullDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetConstraintMode(TEnumAsByte<EDOFMode::Type> ConstraintMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetConstraintMode", 1)
            UE_COPY_PROPERTY_CUSTOM(ConstraintMode, TEnumAsByte<EDOFMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCollisionResponseToChannel(TEnumAsByte<ECollisionChannel> Channel, TEnumAsByte<ECollisionResponse> NewResponse, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCollisionResponseToChannel", 3)
            UE_COPY_PROPERTY_CUSTOM(Channel, TEnumAsByte<ECollisionChannel>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewResponse, TEnumAsByte<ECollisionResponse>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetCollisionResponseToAllChannels(TEnumAsByte<ECollisionResponse> NewResponse, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCollisionResponseToAllChannels", 2)
            UE_COPY_PROPERTY_CUSTOM(NewResponse, TEnumAsByte<ECollisionResponse>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetCollisionProfileName(FName InCollisionProfileName, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCollisionProfileName", 9)
            UE_COPY_PROPERTY_CUSTOM(InCollisionProfileName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCollisionObjectType(TEnumAsByte<ECollisionChannel> Channel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCollisionObjectType", 1)
            UE_COPY_PROPERTY_CUSTOM(Channel, TEnumAsByte<ECollisionChannel>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCollisionEnabled(TEnumAsByte<ECollisionEnabled::Type> NewType, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCollisionEnabled", 2)
            UE_COPY_PROPERTY_CUSTOM(NewType, TEnumAsByte<ECollisionEnabled::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetCenterOfMass(FVector CenterOfMassOffset, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCenterOfMass", 20)
            UE_COPY_VECTOR(CenterOfMassOffset, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetCastShadow(bool NewCastShadow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCastShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(NewCastShadow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastInsetShadow(bool bInCastInsetShadow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCastInsetShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bInCastInsetShadow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastHiddenShadow(bool NewCastHiddenShadow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetCastHiddenShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(NewCastHiddenShadow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBoundsScale(float NewBoundsScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetBoundsScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewBoundsScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAngularDamping(float InDamping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAngularDamping", 4)
            UE_COPY_PROPERTY_CUSTOM(InDamping, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysVisibleInCapture(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAlwaysVisibleInCapture", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysInBackfaceCapture(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAlwaysInBackfaceCapture", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllUseCCD(bool InUseCCD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAllUseCCD", 1)
            UE_COPY_PROPERTY_CUSTOM(InUseCCD, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllPhysicsLinearVelocity(FVector NewVel, bool bAddToCurrent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAllPhysicsLinearVelocity", 13)
            UE_COPY_VECTOR(NewVel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetAllPhysicsAngularVelocityInRadians(FVector& NewAngVel, bool bAddToCurrent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAllPhysicsAngularVelocityInRadians", 13)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewAngVel, FVector, 0x0)
        }
        void SetAllPhysicsAngularVelocityInDegrees(FVector& NewAngVel, bool bAddToCurrent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAllPhysicsAngularVelocityInDegrees", 13)
            UE_COPY_PROPERTY_CUSTOM(bAddToCurrent, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewAngVel, FVector, 0x0)
        }
        void SetAllMassScale(float InMassScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:SetAllMassScale", 4)
            UE_COPY_PROPERTY_CUSTOM(InMassScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector ScaleByMomentOfInertia(FVector InputVector, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:ScaleByMomentOfInertia", 32)
            UE_COPY_VECTOR(InputVector, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        void PutRigidBodyToSleep(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:PutRigidBodyToSleep", 8)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool K2_SphereTraceComponent(FVector TraceStart, FVector TraceEnd, float SphereRadius, bool bTraceComplex, bool bShowTrace, bool bPersistentShowTrace, FVector& HitLocation, FVector& HitNormal, FName& BoneName, FHitResult& OutHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:K2_SphereTraceComponent", 201)
            UE_COPY_VECTOR(TraceStart, 0x0)
            UE_COPY_VECTOR(TraceEnd, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SphereRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bShowTrace, bool, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(bPersistentShowTrace, bool, 0x1E)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitNormal, FVector, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC8)
        }
        bool K2_SphereOverlapComponent(FVector InSphereCentre, float InSphereRadius, bool bTraceComplex, bool bShowTrace, bool bPersistentShowTrace, FVector& HitLocation, FVector& HitNormal, FName& BoneName, FHitResult& OutHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:K2_SphereOverlapComponent", 189)
            UE_COPY_VECTOR(InSphereCentre, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSphereRadius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bShowTrace, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bPersistentShowTrace, bool, 0x12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitNormal, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x34)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xBC)
        }
        bool K2_LineTraceComponent(FVector TraceStart, FVector TraceEnd, bool bTraceComplex, bool bShowTrace, bool bPersistentShowTrace, FVector& HitLocation, FVector& HitNormal, FName& BoneName, FHitResult& OutHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:K2_LineTraceComponent", 197)
            UE_COPY_VECTOR(TraceStart, 0x0)
            UE_COPY_VECTOR(TraceEnd, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bShowTrace, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bPersistentShowTrace, bool, 0x1A)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitNormal, FVector, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x34)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x3C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC4)
        }
        bool K2_IsQueryCollisionEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:K2_IsQueryCollisionEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool K2_IsPhysicsCollisionEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:K2_IsPhysicsCollisionEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool K2_IsCollisionEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:K2_IsCollisionEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool K2_BoxOverlapComponent(FVector InBoxCentre, FBox InBox, bool bTraceComplex, bool bShowTrace, bool bPersistentShowTrace, FVector& HitLocation, FVector& HitNormal, FName& BoneName, FHitResult& OutHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:K2_BoxOverlapComponent", 213)
            UE_COPY_VECTOR(InBoxCentre, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InBox.Min, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InBox.Max, 0xC, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InBox.IsValid, 0xC, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bShowTrace, bool, 0x29)
            UE_COPY_PROPERTY_CUSTOM(bPersistentShowTrace, bool, 0x2A)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitNormal, FVector, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x44)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x4C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD4)
        }
        bool IsOverlappingComponent(UPrimitiveComponent* OtherComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:IsOverlappingComponent", 9)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsOverlappingActor(AActor* Other)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:IsOverlappingActor", 9)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsGravityEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:IsGravityEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnyRigidBodyAwake()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:IsAnyRigidBodyAwake", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IgnoreComponentWhenMoving(UPrimitiveComponent* Component, bool bShouldIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:IgnoreComponentWhenMoving", 9)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bShouldIgnore, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void IgnoreActorWhenMoving(AActor* Actor, bool bShouldIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:IgnoreActorWhenMoving", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bShouldIgnore, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        FWalkableSlopeOverride GetWalkableSlopeOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetWalkableSlopeOverride", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FWalkableSlopeOverride, 0x0)
        }
        FVector GetPhysicsLinearVelocityAtPoint(FVector Point, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetPhysicsLinearVelocityAtPoint", 32)
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        FVector GetPhysicsLinearVelocity(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetPhysicsLinearVelocity", 20)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetPhysicsAngularVelocityInRadians(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetPhysicsAngularVelocityInRadians", 20)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetPhysicsAngularVelocityInDegrees(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetPhysicsAngularVelocityInDegrees", 20)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetPhysicsAngularVelocity(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetPhysicsAngularVelocity", 20)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        void GetOverlappingComponents(TArray<UPrimitiveComponent*>& OutOverlappingComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetOverlappingComponents", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOverlappingComponents, TArray<UPrimitiveComponent*>, 0x0)
        }
        void GetOverlappingActors(TArray<AActor*>& OverlappingActors, TSubclassOf<AActor> ClassFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetOverlappingActors", 24)
            UE_COPY_PROPERTY_CUSTOM(ClassFilter, TSubclassOf<AActor>, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlappingActors, TArray<AActor*>, 0x0)
        }
        int32 GetNumMaterials()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetNumMaterials", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UMaterialInterface* GetMaterialFromCollisionFaceIndex(int32 FaceIndex, int32& SectionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetMaterialFromCollisionFaceIndex", 16)
            UE_COPY_PROPERTY_CUSTOM(FaceIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SectionIndex, int32, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x8)
        }
        UMaterialInterface* GetMaterial(int32 ElementIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(ElementIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x8)
        }
        float GetMassScale(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetMassScale", 12)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetMass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetMass", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetLinearDamping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetLinearDamping", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetInertiaTensor(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetInertiaTensor", 20)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        bool GetGenerateOverlapEvents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetGenerateOverlapEvents", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<ECollisionResponse> GetCollisionResponseToChannel(TEnumAsByte<ECollisionChannel> Channel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetCollisionResponseToChannel", 2)
            UE_COPY_PROPERTY_CUSTOM(Channel, TEnumAsByte<ECollisionChannel>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ECollisionResponse>, 0x1)
        }
        FName GetCollisionProfileName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetCollisionProfileName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        TEnumAsByte<ECollisionChannel> GetCollisionObjectType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetCollisionObjectType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ECollisionChannel>, 0x0)
        }
        TEnumAsByte<ECollisionEnabled::Type> GetCollisionEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetCollisionEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ECollisionEnabled::Type>, 0x0)
        }
        float GetClosestPointOnCollision(FVector& Point, FVector& OutPointOnBody, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetClosestPointOnCollision", 36)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Point, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPointOnBody, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        FVector GetCenterOfMass(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetCenterOfMass", 20)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        float GetAngularDamping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:GetAngularDamping", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UMaterialInstanceDynamic* CreateDynamicMaterialInstance(int32 ElementIndex, UMaterialInterface* SourceMaterial, FName OptionalName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:CreateDynamicMaterialInstance", 32)
            UE_COPY_PROPERTY_CUSTOM(ElementIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceMaterial, UMaterialInterface*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OptionalName, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x18)
        }
        UMaterialInstanceDynamic* CreateAndSetMaterialInstanceDynamicFromMaterial(int32 ElementIndex, UMaterialInterface* Parent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:CreateAndSetMaterialInstanceDynamicFromMaterial", 24)
            UE_COPY_PROPERTY_CUSTOM(ElementIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Parent, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x10)
        }
        UMaterialInstanceDynamic* CreateAndSetMaterialInstanceDynamic(int32 ElementIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:CreateAndSetMaterialInstanceDynamic", 16)
            UE_COPY_PROPERTY_CUSTOM(ElementIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x8)
        }
        TArray<UPrimitiveComponent*> CopyArrayOfMoveIgnoreComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:CopyArrayOfMoveIgnoreComponents", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UPrimitiveComponent*>, 0x0)
        }
        TArray<AActor*> CopyArrayOfMoveIgnoreActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:CopyArrayOfMoveIgnoreActors", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AActor*>, 0x0)
        }
        void ClearMoveIgnoreComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:ClearMoveIgnoreComponents", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMoveIgnoreActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:ClearMoveIgnoreActors", 0)
            UE_CALL_FUNCTION()
        }
        bool CanCharacterStepUp(APawn* Pawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:CanCharacterStepUp", 9)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void AddTorqueInRadians(FVector Torque, FName BoneName, bool bAccelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddTorqueInRadians", 21)
            UE_COPY_VECTOR(Torque, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAccelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddTorqueInDegrees(FVector Torque, FName BoneName, bool bAccelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddTorqueInDegrees", 21)
            UE_COPY_VECTOR(Torque, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAccelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddTorque(FVector Torque, FName BoneName, bool bAccelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddTorque", 21)
            UE_COPY_VECTOR(Torque, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAccelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddRadialImpulse(FVector Origin, float Radius, float Strength, TEnumAsByte<ERadialImpulseFalloff> Falloff, bool bVelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddRadialImpulse", 22)
            UE_COPY_VECTOR(Origin, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Strength, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<ERadialImpulseFalloff>, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x15)
            UE_CALL_FUNCTION()
        }
        void AddRadialForce(FVector Origin, float Radius, float Strength, TEnumAsByte<ERadialImpulseFalloff> Falloff, bool bAccelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddRadialForce", 22)
            UE_COPY_VECTOR(Origin, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Strength, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<ERadialImpulseFalloff>, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bAccelChange, bool, 0x15)
            UE_CALL_FUNCTION()
        }
        void AddImpulseAtLocation(FVector Impulse, FVector Location, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddImpulseAtLocation", 32)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_VECTOR(Location, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x18)
            UE_CALL_FUNCTION()
        }
        void AddImpulse(FVector Impulse, FName BoneName, bool bVelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddImpulse", 21)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddForceAtLocationLocal(FVector Force, FVector Location, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddForceAtLocationLocal", 32)
            UE_COPY_VECTOR(Force, 0x0)
            UE_COPY_VECTOR(Location, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x18)
            UE_CALL_FUNCTION()
        }
        void AddForceAtLocation(FVector Force, FVector Location, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddForceAtLocation", 32)
            UE_COPY_VECTOR(Force, 0x0)
            UE_COPY_VECTOR(Location, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x18)
            UE_CALL_FUNCTION()
        }
        void AddForce(FVector Force, FName BoneName, bool bAccelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddForce", 21)
            UE_COPY_VECTOR(Force, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAccelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddAngularImpulseInRadians(FVector Impulse, FName BoneName, bool bVelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddAngularImpulseInRadians", 21)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddAngularImpulseInDegrees(FVector Impulse, FName BoneName, bool bVelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddAngularImpulseInDegrees", 21)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddAngularImpulse(FVector Impulse, FName BoneName, bool bVelChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PrimitiveComponent:AddAngularImpulse", 21)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x14)
            UE_CALL_FUNCTION()
        }
    };


}
