#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/EDetachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/EDetailMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERelativeTransformSpace.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APhysicsVolume;
    class USceneComponent;

    // Super Size: 0xD0
    // Size: 0x220 (unaligned: 0x218, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) USceneComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        TWeakObjectPtr<APhysicsVolume> PhysicsVolume{}; // 0xD8
        USceneComponent* AttachParent{}; // 0xE0
        FName AttachSocketName{}; // 0xE8
        TArray<USceneComponent*> AttachChildren{}; // 0xF0
        TArray<USceneComponent*> ClientAttachedChildren{}; // 0x100
        uint8 padding_2[0x2C]{}; // 0x110
        FVector RelativeLocation{}; // 0x13C
        FRotator RelativeRotation{}; // 0x148
        FVector RelativeScale3D{}; // 0x154
        FVector ComponentVelocity{}; // 0x160
        uint8 bComponentToWorldUpdated : 1{}; // 0x16C (0x1)
        uint8 padding_3 : 1{}; // 0x16C (0x2)
        uint8 bAbsoluteLocation : 1{}; // 0x16C (0x4)
        uint8 bAbsoluteRotation : 1{}; // 0x16C (0x8)
        uint8 bAbsoluteScale : 1{}; // 0x16C (0x10)
        uint8 bVisible : 1{}; // 0x16C (0x20)
        uint8 bHiddenIsManaged : 1{}; // 0x16C (0x40)
        uint8 bHiddenCalledFromManager : 1{}; // 0x16C (0x80)
        uint8 bShouldBeAttached : 1{}; // 0x16D (0x1)
        uint8 bShouldSnapLocationWhenAttached : 1{}; // 0x16D (0x2)
        uint8 bShouldSnapRotationWhenAttached : 1{}; // 0x16D (0x4)
        uint8 bShouldUpdatePhysicsVolume : 1{}; // 0x16D (0x8)
        uint8 bHiddenInGame : 1{}; // 0x16D (0x10)
        uint8 bBoundsChangeTriggersStreamingDataRebuild : 1{}; // 0x16D (0x20)
        uint8 bUseAttachParentBound : 1{}; // 0x16D (0x40)
        uint8 padding_4 : 1{}; // 0x16D (0x80)
        uint8 padding_5[0x1]{}; // 0x16E
        TEnumAsByte<EComponentMobility::Type> Mobility{}; // 0x16F
        TEnumAsByte<EDetailMode> DetailMode{}; // 0x170
        FSparseDelegate PhysicsVolumeChangedDelegate{}; // 0x171
        uint8 padding_6[0xA6]{}; // 0x172

        // Functions.
        void ToggleVisibility(bool bPropagateToChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:ToggleVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bPropagateToChildren, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SnapTo(USceneComponent* InParent, FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SnapTo", 17)
            UE_COPY_PROPERTY_CUSTOM(InParent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetWorldScale3D(FVector NewScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetWorldScale3D", 12)
            UE_COPY_VECTOR(NewScale, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisibility(bool bNewVisibility, bool bPropagateToChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetVisibility", 2)
            UE_COPY_PROPERTY_CUSTOM(bNewVisibility, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPropagateToChildren, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetShouldUpdatePhysicsVolume(bool bInShouldUpdatePhysicsVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetShouldUpdatePhysicsVolume", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShouldUpdatePhysicsVolume, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRelativeScale3D(FVector NewScale3D)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetRelativeScale3D", 12)
            UE_COPY_VECTOR(NewScale3D, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMobility(TEnumAsByte<EComponentMobility::Type> NewMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetMobility", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMobility, TEnumAsByte<EComponentMobility::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHiddenInGame(bool NewHidden, bool bPropagateToChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetHiddenInGame", 2)
            UE_COPY_PROPERTY_CUSTOM(NewHidden, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPropagateToChildren, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetCanSkipOverlaps(bool bInSkipOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetCanSkipOverlaps", 1)
            UE_COPY_PROPERTY_CUSTOM(bInSkipOverlaps, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAbsolute(bool bNewAbsoluteLocation, bool bNewAbsoluteRotation, bool bNewAbsoluteScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:SetAbsolute", 3)
            UE_COPY_PROPERTY_CUSTOM(bNewAbsoluteLocation, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bNewAbsoluteRotation, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bNewAbsoluteScale, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void ResetRelativeTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:ResetRelativeTransform", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Visibility(bool OldValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:OnRep_Visibility", 1)
            UE_COPY_PROPERTY_CUSTOM(OldValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Transform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:OnRep_Transform", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_AttachSocketName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:OnRep_AttachSocketName", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_AttachParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:OnRep_AttachParent", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_AttachChildren()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:OnRep_AttachChildren", 0)
            UE_CALL_FUNCTION()
        }
        void K2_SetWorldTransform(FTransform& NewTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetWorldTransform", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_SetWorldRotation(FRotator NewRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetWorldRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_SetWorldLocationAndRotation(FVector NewLocation, FRotator NewRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetWorldLocationAndRotation", 165)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xA4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x1C)
        }
        void K2_SetWorldLocation(FVector NewLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetWorldLocation", 153)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_SetRelativeTransform(FTransform& NewTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetRelativeTransform", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_SetRelativeRotation(FRotator NewRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetRelativeRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_SetRelativeLocationAndRotation(FVector NewLocation, FRotator NewRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetRelativeLocationAndRotation", 165)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xA4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x1C)
        }
        void K2_SetRelativeLocation(FVector NewLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_SetRelativeLocation", 153)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        FTransform K2_GetComponentToWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_GetComponentToWorld", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        FVector K2_GetComponentScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_GetComponentScale", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FRotator K2_GetComponentRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_GetComponentRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector K2_GetComponentLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_GetComponentLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void K2_DetachFromComponent(EDetachmentRule LocationRule, EDetachmentRule RotationRule, EDetachmentRule ScaleRule, bool bCallModify)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_DetachFromComponent", 4)
            UE_COPY_PROPERTY_CUSTOM(LocationRule, EDetachmentRule, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RotationRule, EDetachmentRule, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ScaleRule, EDetachmentRule, 0x2)
            UE_COPY_PROPERTY_CUSTOM(bCallModify, bool, 0x3)
            UE_CALL_FUNCTION()
        }
        bool K2_AttachToComponent(USceneComponent* Parent, FName SocketName, EAttachmentRule LocationRule, EAttachmentRule RotationRule, EAttachmentRule ScaleRule, bool bWeldSimulatedBodies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AttachToComponent", 21)
            UE_COPY_PROPERTY_CUSTOM(Parent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationRule, EAttachmentRule, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RotationRule, EAttachmentRule, 0x11)
            UE_COPY_PROPERTY_CUSTOM(ScaleRule, EAttachmentRule, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bWeldSimulatedBodies, bool, 0x13)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool K2_AttachTo(USceneComponent* InParent, FName InSocketName, TEnumAsByte<EAttachLocation::Type> AttachType, bool bWeldSimulatedBodies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AttachTo", 19)
            UE_COPY_PROPERTY_CUSTOM(InParent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachType, TEnumAsByte<EAttachLocation::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bWeldSimulatedBodies, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x12)
        }
        void K2_AddWorldTransformKeepScale(FTransform& DeltaTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddWorldTransformKeepScale", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_AddWorldTransform(FTransform& DeltaTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddWorldTransform", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_AddWorldRotation(FRotator DeltaRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddWorldRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddWorldOffset(FVector DeltaLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddWorldOffset", 153)
            UE_COPY_VECTOR(DeltaLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddRelativeRotation(FRotator DeltaRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddRelativeRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddRelativeLocation(FVector DeltaLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddRelativeLocation", 153)
            UE_COPY_VECTOR(DeltaLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddLocalTransform(FTransform& DeltaTransform, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddLocalTransform", 189)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xBC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x34)
        }
        void K2_AddLocalRotation(FRotator DeltaRotation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddLocalRotation", 153)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        void K2_AddLocalOffset(FVector DeltaLocation, bool bSweep, FHitResult& SweepHitResult, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:K2_AddLocalOffset", 153)
            UE_COPY_VECTOR(DeltaLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepHitResult, FHitResult, 0x10)
        }
        bool IsVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:IsVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSimulatingPhysics(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:IsSimulatingPhysics", 9)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsAnySimulatingPhysics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:IsAnySimulatingPhysics", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetUpVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetUpVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FTransform GetSocketTransform(FName InSocketName, TEnumAsByte<ERelativeTransformSpace> TransformSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetSocketTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransformSpace, TEnumAsByte<ERelativeTransformSpace>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FRotator GetSocketRotation(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetSocketRotation", 20)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        FQuat GetSocketQuaternion(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetSocketQuaternion", 32)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        FVector GetSocketLocation(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetSocketLocation", 20)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        bool GetShouldUpdatePhysicsVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetShouldUpdatePhysicsVolume", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetRightVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetRightVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FTransform GetRelativeTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetRelativeTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        APhysicsVolume* GetPhysicsVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetPhysicsVolume", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APhysicsVolume*, 0x0)
        }
        void GetParentComponents(TArray<USceneComponent*>& Parents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetParentComponents", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parents, TArray<USceneComponent*>, 0x0)
        }
        int32 GetNumChildrenComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetNumChildrenComponents", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FVector GetForwardVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetForwardVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetComponentVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetComponentVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void GetChildrenComponents(bool bIncludeAllDescendants, TArray<USceneComponent*>& Children)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetChildrenComponents", 24)
            UE_COPY_PROPERTY_CUSTOM(bIncludeAllDescendants, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Children, TArray<USceneComponent*>, 0x8)
        }
        USceneComponent* GetChildComponent(int32 ChildIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetChildComponent", 16)
            UE_COPY_PROPERTY_CUSTOM(ChildIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x8)
        }
        FName GetAttachSocketName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetAttachSocketName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        USceneComponent* GetAttachParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetAttachParent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x0)
        }
        TArray<FName> GetAllSocketNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:GetAllSocketNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        bool DoesSocketExist(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:DoesSocketExist", 9)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void DetachFromParent(bool bMaintainWorldPosition, bool bCallModify)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneComponent:DetachFromParent", 2)
            UE_COPY_PROPERTY_CUSTOM(bMaintainWorldPosition, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCallModify, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
