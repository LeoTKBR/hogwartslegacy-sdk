#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/ToolSet/Spells/Transformation/E_PreviewActorState/E_PreviewActorState.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationPreviewActor.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationResource.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ATransfigurationPreviewActor;
    class UCurveFloat;
    class UMeshComponent;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UPointLightComponent;
    class UPostProcessComponent;
    class USceneComponent;
    class UTimelineComponent;

    // Super Size: 0x430
    // Size: 0x570 (unaligned: 0x564, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_TransfigurationPreviewActor_C : public WSDK::ATransfigurationPreviewActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x430
        UPostProcessComponent* PostProcess{}; // 0x438
        UPointLightComponent* Visibility_PointLight{}; // 0x440
        USceneComponent* CentredMeshRoot{}; // 0x448
        UNiagaraComponent* NiagaraSwirl{}; // 0x450
        float Timeline_0_Light_551032264E08DDD03F2778B4242AC652{}; // 0x458
        float Timeline_0_Distortion_551032264E08DDD03F2778B4242AC652{}; // 0x45C
        TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_551032264E08DDD03F2778B4242AC652{}; // 0x460
        uint8 padding_1[0x7]{}; // 0x461
        UTimelineComponent* Timeline_0{}; // 0x468
        float ConjuredFromThinAirTimeline_Light_DE9EC78A4D8C95068C93FB91E1840FD8{}; // 0x470
        float ConjuredFromThinAirTimeline_DistortIn_DE9EC78A4D8C95068C93FB91E1840FD8{}; // 0x474
        float ConjuredFromThinAirTimeline_DistortOut_DE9EC78A4D8C95068C93FB91E1840FD8{}; // 0x478
        float ConjuredFromThinAirTimeline_Rotation_DE9EC78A4D8C95068C93FB91E1840FD8{}; // 0x47C
        float ConjuredFromThinAirTimeline_Scale_DE9EC78A4D8C95068C93FB91E1840FD8{}; // 0x480
        TEnumAsByte<ETimelineDirection::Type> ConjuredFromThinAirTimeline__Direction_DE9EC78A4D8C95068C93FB91E1840FD8{}; // 0x484
        uint8 padding_2[0x3]{}; // 0x485
        UTimelineComponent* ConjuredFromThinAirTimeline{}; // 0x488
        FVector OriginalScale{}; // 0x490
        uint8 padding_3[0x4]{}; // 0x49C
        TArray<UMeshComponent*> GhostMeshes{}; // 0x4A0
        TArray<UMeshComponent*> SolidMeshes{}; // 0x4B0
        float ScaleFactor{}; // 0x4C0
        bool Visible{}; // 0x4C4
        uint8 padding_4[0x3]{}; // 0x4C5
        float GlowMult{}; // 0x4C8
        float PinchMult{}; // 0x4CC
        float RefractionMult{}; // 0x4D0
        float RandomSwirl{}; // 0x4D4
        bool TransformingIn{}; // 0x4D8
        uint8 padding_5[0x3]{}; // 0x4D9
        int32 CamUID{}; // 0x4DC
        UCurveFloat* SizeToCameraDistanceCurve{}; // 0x4E0
        UCurveFloat* BlendCurve{}; // 0x4E8
        UCurveFloat* SizeToVertOffsetCurve{}; // 0x4F0
        bool bInitializeVisibilityOnLoad{}; // 0x4F8
        uint8 padding_6[0x3]{}; // 0x4F9
        FVector OriginalCenter{}; // 0x4FC
        TEnumAsByte<E_PreviewActorState::Type> ActorState{}; // 0x508
        bool bTransformationMeshSwapPending{}; // 0x509
        uint8 padding_7[0x6]{}; // 0x50A
        TArray<USceneComponent*> HiddenComponents{}; // 0x510
        float EffectScale{}; // 0x520
        uint8 padding_8[0x4]{}; // 0x524
        UNiagaraSystem* ExpandEffect{}; // 0x528
        UNiagaraSystem* CollapseEffect{}; // 0x530
        FRotator Rotation{}; // 0x538
        float PlayRate{}; // 0x544
        FVector MinimumScale{}; // 0x548
        float InitialLightIntensity{}; // 0x554
        float MinimumLightCap{}; // 0x558
        float CurrentLightIntesity{}; // 0x55C
        float TargetLightIntensity{}; // 0x560

        // Functions.
        void ResetToOriginalScale()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ResetToOriginalScale", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPreviewInTransition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:IsPreviewInTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ShowBillboardComponents()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ShowBillboardComponents", 0)
            UE_CALL_FUNCTION()
        }
        void SetEffectScale()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:Set EffectScale", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPreviewMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ShowPreviewMesh", 0)
            UE_CALL_FUNCTION()
        }
        void HidePreviewMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:HidePreviewMesh", 0)
            UE_CALL_FUNCTION()
        }
        bool IsReadyForPlacement()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:IsReadyForPlacement", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldBeCollapsedToSwirl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ShouldBeCollapsedToSwirl", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetupCentredMeshRoot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:SetupCentredMeshRoot", 0)
            UE_CALL_FUNCTION()
        }
        void ConjuredFromThinAirTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ConjuredFromThinAirTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ConjuredFromThinAirTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ConjuredFromThinAirTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ConjuredFromThinAirTimeline__TriggerMotionBlur__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ConjuredFromThinAirTimeline__TriggerMotionBlur__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ConjuredFromThinAirTimeline__SwirlOffEvent__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ConjuredFromThinAirTimeline__SwirlOffEvent__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ConjuredFromThinAirTimeline__BackwardsTransformationEvent__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ConjuredFromThinAirTimeline__BackwardsTransformationEvent__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ConjuredFromThinAirTimeline__CameraShakerTrigger__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ConjuredFromThinAirTimeline__Camera Shaker Trigger__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:Timeline_0__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:Timeline_0__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__NewTrack_1__EventFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:Timeline_0__NewTrack_1__EventFunc", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:InitializeVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void ReinitializeVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ReinitializeVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ConjuredFromThinAir()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ConjuredFromThinAir", 0)
            UE_CALL_FUNCTION()
        }
        void CancelledIntoThinAir()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:CancelledIntoThinAir", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectDeselected(AActor* InNewActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ObjectDeselected", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ObjectConfirmed(TArray<AActor*>& InNewActors)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ObjectConfirmed", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNewActors, TArray<AActor*>, 0x0)
        }
        void BlueprintInitialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:BlueprintInitialize", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransformStart(ATransfigurationPreviewActor* InNewPreview)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:OnTransformStart", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewPreview, ATransfigurationPreviewActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTransformationDone(AActor* DestroyedActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:OnTransformationDone", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ObjectSelected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ObjectSelected", 0)
            UE_CALL_FUNCTION()
        }
        void OnVanishStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:OnVanishStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreviewMeshLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:OnPreviewMeshLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void TransformedFromOtherPreview(ATransfigurationPreviewActor* InPreviousPreview)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:TransformedFromOtherPreview", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreviousPreview, ATransfigurationPreviewActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Vanish()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:Vanish", 0)
            UE_CALL_FUNCTION()
        }
        void BP_OnTransformationLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:BP_OnTransformationLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransformWithoutStyle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:OnTransformWithoutStyle", 0)
            UE_CALL_FUNCTION()
        }
        void OnReturnedToSwirl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:OnReturnedToSwirl", 0)
            UE_CALL_FUNCTION()
        }
        void AppearFromSwirl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:AppearFromSwirl", 0)
            UE_CALL_FUNCTION()
        }
        void ReturnToSwirl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ReturnToSwirl", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoldConjuring(float TotalConjurationDuration, TArray<FTransfigurationResource>& Resources, FVector WandPos)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:StartHoldConjuring", 36)
            UE_COPY_PROPERTY_CUSTOM(TotalConjurationDuration, float, 0x0)
            UE_COPY_VECTOR(WandPos, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resources, TArray<FTransfigurationResource>, 0x8)
        }
        void ColorAboutToChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ColorAboutToChange", 0)
            UE_CALL_FUNCTION()
        }
        void CannotHoldConjuring()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:CannotHoldConjuring", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoldVanishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:StartHoldVanishing", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHoldVanishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:CancelHoldVanishing", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoldTransforming()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:StartHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHoldTransforming()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:CancelHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void FinishHoldVanishing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:FinishHoldVanishing", 0)
            UE_CALL_FUNCTION()
        }
        void FinishHoldTransforming()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:FinishHoldTransforming", 0)
            UE_CALL_FUNCTION()
        }
        void OnSizeChange(float StartScale, float EndScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:OnSizeChange", 8)
            UE_COPY_PROPERTY_CUSTOM(StartScale, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndScale, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_TransfigurationPreviewActor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewActor.BP_TransfigurationPreviewActor_C:ExecuteUbergraph_BP_TransfigurationPreviewActor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
