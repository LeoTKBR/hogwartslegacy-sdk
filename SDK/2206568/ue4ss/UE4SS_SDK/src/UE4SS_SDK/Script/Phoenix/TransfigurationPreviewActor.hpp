#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETransfigurationSnapping.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationResource.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ATransfigurationMovementStyleBase;
    class ATransfigurationPreviewActor;
    class ATransformationStyleBase;
    class AVanishmentStyleBase;
    class UActorComponent;
    class UAnimInstance;
    class UMeshComponent;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x430 (unaligned: 0x430, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) ATransfigurationPreviewActor : public WSDK::AActor
    {
    public:
        // Properties.
        ATransfigurationMovementStyleBase* MovementStyle{}; // 0x248
        float TwirlDirection{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x254
        TMap<FName, USceneComponent*> CopiedPlantComponentMap{}; // 0x258
        FMulticastScriptDelegate PreviewMeshLoadedDelegate{}; // 0x2A8
        uint8 padding_2[0xD0]{}; // 0x2B8
        FVector SurfaceNormal{}; // 0x388
        ETransfigurationSnapping Snapping{}; // 0x394
        uint8 padding_3[0x18]{}; // 0x395
        bool bSurfaceFound{}; // 0x3AD
        uint8 padding_4[0x8]{}; // 0x3AE
        bool bCopyDecalComponents{}; // 0x3B6
        bool bMaintainCollision{}; // 0x3B7
        TArray<TSoftClassPtr<UAnimInstance>> AnimBPsExcludedFromBlendOut{}; // 0x3B8
        USceneComponent* PreviewMeshRoot{}; // 0x3C8
        uint8 padding_5[0x8]{}; // 0x3D0
        bool bTestFixedLoadDuration{}; // 0x3D8
        uint8 padding_6[0x3]{}; // 0x3D9
        float FixedLoadDuration{}; // 0x3DC
        TArray<TWeakObjectPtr<UActorComponent>> CopiedComponents{}; // 0x3E0
        TArray<TWeakObjectPtr<AActor>> AssociatedObjects{}; // 0x3F0
        TWeakObjectPtr<ATransfigurationPreviewActor> DependentPreview{}; // 0x400
        uint8 padding_7[0x28]{}; // 0x408

        // Functions.
        bool UsesSurfacePlacement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:UsesSurfacePlacement", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdateMeshOpacity(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:UpdateMeshOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateHoldConjuring(float TimeRatio, TArray<FTransfigurationResource>& Resources, FVector WandPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:UpdateHoldConjuring", 36)
            UE_COPY_PROPERTY_CUSTOM(TimeRatio, float, 0x0)
            UE_COPY_VECTOR(WandPos, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resources, TArray<FTransfigurationResource>, 0x8)
        }
        void UnpauseAssociatedSkeletalMeshComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:UnpauseAssociatedSkeletalMeshComponents", 0)
            UE_CALL_FUNCTION()
        }
        void TransformedFromOtherPreview(ATransfigurationPreviewActor* InPreviousPreview)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:TransformedFromOtherPreview", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreviousPreview, ATransfigurationPreviewActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TransfigurationPreviewMeshLoaded__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:TransfigurationPreviewMeshLoaded__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToNewMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:SwitchToNewMesh", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoldVanishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:StartHoldVanishing", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoldTransforming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:StartHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoldConjuring(float TotalConjurationDuration, TArray<FTransfigurationResource>& Resources, FVector WandPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:StartHoldConjuring", 36)
            UE_COPY_PROPERTY_CUSTOM(TotalConjurationDuration, float, 0x0)
            UE_COPY_VECTOR(WandPos, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resources, TArray<FTransfigurationResource>, 0x8)
        }
        AVanishmentStyleBase* SpawnVanishmentStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:SpawnVanishmentStyle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AVanishmentStyleBase*, 0x0)
        }
        ATransformationStyleBase* SpawnTransformationStyle(ATransfigurationPreviewActor* InNewActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:SpawnTransformationStyle", 16)
            UE_COPY_PROPERTY_CUSTOM(InNewActor, ATransfigurationPreviewActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATransformationStyleBase*, 0x8)
        }
        void SetSurfaceNormal(bool bInSurfaceFound, FVector& InSurfaceNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:SetSurfaceNormal", 16)
            UE_COPY_PROPERTY_CUSTOM(bInSurfaceFound, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSurfaceNormal, FVector, 0x4)
        }
        void SetSpawningIn(bool bIsSpawning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:SetSpawningIn", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsSpawning, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanPlace(bool bInCanPlace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:SetCanPlace", 1)
            UE_COPY_PROPERTY_CUSTOM(bInCanPlace, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAssociatedObjectActors(TArray<AActor*> InActorList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:SetAssociatedObjectActors", 16)
            UE_COPY_PROPERTY_CUSTOM(InActorList, TArray<AActor*>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetToOriginalScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:ResetToOriginalScale", 0)
            UE_CALL_FUNCTION()
        }
        void OnVanishStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:OnVanishStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransformWithoutStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:OnTransformWithoutStyle", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransformStart(ATransfigurationPreviewActor* InNewPreview)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:OnTransformStart", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewPreview, ATransfigurationPreviewActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSizeChange(float StartScale, float EndScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:OnSizeChange", 8)
            UE_COPY_PROPERTY_CUSTOM(StartScale, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndScale, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnPreviewMeshLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:OnPreviewMeshLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnFakeLoadDurationTimerElapsed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:OnFakeLoadDurationTimerElapsed", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectSelected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:ObjectSelected", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectDeselected(AActor* InNewActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:ObjectDeselected", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ObjectConfirmed(TArray<AActor*>& InNewActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:ObjectConfirmed", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNewActors, TArray<AActor*>, 0x0)
        }
        bool IsStationary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:IsStationary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSpawningIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:IsSpawningIn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsReadyForPlacement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:IsReadyForPlacement", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPreviewInTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:IsPreviewInTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPrefab()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:IsPrefab", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:IsLocked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBeingRemoved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:IsBeingRemoved", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HideActorAndChildren(AActor* InActor, bool bHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:HideActorAndChildren", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bHide, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetTransfigurationFxInfos(FVector& OutObjectCenter, FVector& OutObjectExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetTransfigurationFxInfos", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutObjectCenter, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutObjectExtent, FVector, 0xC)
        }
        FName GetTransfigurationClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetTransfigurationClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FTransform GetTargetTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetTargetTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        void GetPreviewBounds(FVector& OutCenter, FVector& OutExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetPreviewBounds", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCenter, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutExtent, FVector, 0xC)
        }
        FName GetObjectType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetObjectType", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetObjectCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetObjectCategory", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetIsPreviewMeshLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetIsPreviewMeshLoaded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FName GetColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetColor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FTransform GetAttachmentTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetAttachmentTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        FBox GetActorLocalPreviewBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:GetActorLocalPreviewBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        void FinishHoldVanishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:FinishHoldVanishing", 0)
            UE_CALL_FUNCTION()
        }
        void FinishHoldTransforming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:FinishHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void FinishHoldConjuring(TArray<FTransfigurationResource>& Resources, FVector WandPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:FinishHoldConjuring", 28)
            UE_COPY_VECTOR(WandPos, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resources, TArray<FTransfigurationResource>, 0x0)
        }
        TArray<UMeshComponent*> DuplicateMeshComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:DuplicateMeshComponents", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMeshComponent*>, 0x0)
        }
        void ConjuredFromThinAir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:ConjuredFromThinAir", 0)
            UE_CALL_FUNCTION()
        }
        void ColorAboutToChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:ColorAboutToChange", 0)
            UE_CALL_FUNCTION()
        }
        bool CanPlace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:CanPlace", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CannotHoldConjuring()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:CannotHoldConjuring", 0)
            UE_CALL_FUNCTION()
        }
        bool CanChangeColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:CanChangeColor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CancelledIntoThinAir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:CancelledIntoThinAir", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHoldVanishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:CancelHoldVanishing", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHoldTransforming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:CancelHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHoldConjuring(float TimeRatio, TArray<FTransfigurationResource>& Resources, FVector WandPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:CancelHoldConjuring", 36)
            UE_COPY_PROPERTY_CUSTOM(TimeRatio, float, 0x0)
            UE_COPY_VECTOR(WandPos, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resources, TArray<FTransfigurationResource>, 0x8)
        }
        void BP_OnTransformationLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:BP_OnTransformationLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintInitialize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:BlueprintInitialize", 0)
            UE_CALL_FUNCTION()
        }
        bool AreResourceRequirementsMet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPreviewActor:AreResourceRequirementsMet", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
