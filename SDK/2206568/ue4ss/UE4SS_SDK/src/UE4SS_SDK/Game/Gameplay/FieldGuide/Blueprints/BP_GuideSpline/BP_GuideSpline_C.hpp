#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/GuideSpline.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkComponent;
    class UMaterialInstanceDynamic;
    class UNiagaraComponent;
    class UObject;
    class USplineMeshComponent;
    class UStaticMesh;
    class UTimelineComponent;

    // Super Size: 0x488
    // Size: 0x600 (unaligned: 0x5F9, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_GuideSpline_C : public WSDK::AGuideSpline
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x488
        float Timeline_1_BasecolorOpacity_1F0006E04BF37DED4CB85DBDE3023E3B{}; // 0x490
        float Timeline_1_NewTrack_0_1F0006E04BF37DED4CB85DBDE3023E3B{}; // 0x494
        TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_1F0006E04BF37DED4CB85DBDE3023E3B{}; // 0x498
        uint8 padding_1[0x7]{}; // 0x499
        UTimelineComponent* Timeline_1{}; // 0x4A0
        float Timeline_0_RibbonOpacity_7C1B1AE44828561BB5866090503E04CF{}; // 0x4A8
        float Timeline_0_flapflapboom_7C1B1AE44828561BB5866090503E04CF{}; // 0x4AC
        float Timeline_0_slowstart_7C1B1AE44828561BB5866090503E04CF{}; // 0x4B0
        float Timeline_0_linear_7C1B1AE44828561BB5866090503E04CF{}; // 0x4B4
        TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_7C1B1AE44828561BB5866090503E04CF{}; // 0x4B8
        uint8 padding_2[0x7]{}; // 0x4B9
        UTimelineComponent* Timeline_0{}; // 0x4C0
        bool CanPathStart{}; // 0x4C8
        uint8 padding_3[0x7]{}; // 0x4C9
        UNiagaraComponent* SpawnedBookNiagaraRibbon{}; // 0x4D0
        float Myplayrate{}; // 0x4D8
        uint8 padding_4[0x4]{}; // 0x4DC
        TArray<USplineMeshComponent*> MySplineMeshComponentArray{}; // 0x4E0
        float MovableRibbonDistance{}; // 0x4F0
        int32 NumberOfElements{}; // 0x4F4
        UStaticMesh* NewMesh{}; // 0x4F8
        float scaleMovableRibbon{}; // 0x500
        float Tangent{}; // 0x504
        TArray<UMaterialInstanceDynamic*> dynamicinstances{}; // 0x508
        float BookHoveringDistanceInWorldUnits{}; // 0x518
        float BookHoveringUDistance{}; // 0x51C
        float PlayRate{}; // 0x520
        uint8 padding_5[0x4]{}; // 0x524
        UNiagaraComponent* EverLastingRibbon{}; // 0x528
        int32 BackTrackComponents{}; // 0x530
        uint8 padding_6[0x4]{}; // 0x534
        FHermesBPDelegateHandle StartguidingVFXHandle{}; // 0x538
        UNiagaraComponent* InitialNiagaraBurst{}; // 0x548
        float FadeOutDuration{}; // 0x550
        uint8 padding_7[0x4]{}; // 0x554
        UNiagaraComponent* BookBurstNiagara{}; // 0x558
        FVector PreviousBookLocation{}; // 0x560
        float MinimumSplineLengthBurstEffectsTrigger{}; // 0x56C
        bool SecondaryBurstSpawned{}; // 0x570
        uint8 padding_8[0x3]{}; // 0x571
        int32 PlayerProgressInComponentLengthUnits{}; // 0x574
        int32 SplineLengthInComonentLengthUnits{}; // 0x578
        float InitialSplineLength{}; // 0x57C
        UAkComponent* AK_SecondaryBurst{}; // 0x580
        float timeSinceLastCast{}; // 0x588
        float PlayerDistanceAlongSpline{}; // 0x58C
        int32 CurrentPrefix{}; // 0x590
        int32 PrevPrefix{}; // 0x594
        int32 PlayerProgressDelta{}; // 0x598
        uint8 padding_9[0x4]{}; // 0x59C
        TArray<bool> UpdateMesh{}; // 0x5A0
        TArray<FVector> StartPointTargets{}; // 0x5B0
        TArray<FVector> StartTangentTargets{}; // 0x5C0
        TArray<FVector> EndPointTargets{}; // 0x5D0
        TArray<FVector> EndTangentTargets{}; // 0x5E0
        float MeshUpdateDeltaTime{}; // 0x5F0
        float MeshUpdateInterpSpeed{}; // 0x5F4
        bool GuidingStarted{}; // 0x5F8

        // Functions.
        void Timeline_0__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:Timeline_0__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:Timeline_0__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:Timeline_1__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:Timeline_1__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ComputeMeshComponentTargetsFromPlayerPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:ComputeMeshComponentTargetsFromPlayerPosition", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnInitialBurstAndCheckIfPathCanStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:SpawnInitialBurstAndCheckIfPathCanStart", 0)
            UE_CALL_FUNCTION()
        }
        void PreparePathRemoval()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:PreparePathRemoval", 0)
            UE_CALL_FUNCTION()
        }
        void ReverseRibbon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:ReverseRibbon", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void StartGuidingMechanicVFX(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:StartGuidingMechanicVFX", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_GuideSpline(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/FieldGuide/Blueprints/BP_GuideSpline.BP_GuideSpline_C:ExecuteUbergraph_BP_GuideSpline", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
