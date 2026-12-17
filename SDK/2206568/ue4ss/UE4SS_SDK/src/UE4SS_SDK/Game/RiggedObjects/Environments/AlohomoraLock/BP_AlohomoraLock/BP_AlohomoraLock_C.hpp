#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/HitBySpellData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UABP_AlohomoraLock_C;
    class UAkComponent;
    class UBlendableGlobalLightingComponent;
    class UBoxComponent;
    class UCineCameraComponent;
    class UFoliageRemoverActorComponent;
    class UNiagaraComponent;
    class UObject;
    class UPointLightComponent;
    class UPostProcessComponent;
    class URenderSettingsCustomBlendDomainOverrideNamedComponent;
    class USceneComponent;
    class USkeletalMeshComponent;
    class USpotLightComponent;
    class UStaticMeshComponent;
    class UTimelineComponent;
    class UUI_BP_SimpleLegend_Screen_C;

    // Super Size: 0x248
    // Size: 0x480 (unaligned: 0x47C, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_AlohomoraLock_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        URenderSettingsCustomBlendDomainOverrideNamedComponent* TurnOffHighContrastGameplay{}; // 0x250
        UFoliageRemoverActorComponent* FoliageRemoverActor{}; // 0x258
        UBoxComponent* Box{}; // 0x260
        UStaticMeshComponent* Cube{}; // 0x268
        USpotLightComponent* SpotLight1{}; // 0x270
        UPostProcessComponent* PostProcess{}; // 0x278
        USpotLightComponent* SpotLight{}; // 0x280
        UBlendableGlobalLightingComponent* BlendableGlobalLighting{}; // 0x288
        UCineCameraComponent* Camera{}; // 0x290
        USkeletalMeshComponent* SkeletalMesh{}; // 0x298
        USceneComponent* SceneRoot{}; // 0x2A0
        UAkComponent* Ak_BP_Alohomora{}; // 0x2A8
        float CameraTimeline_CameraFocalLength_BBD92ECF4B9CBEF233E45D835A118368{}; // 0x2B0
        TEnumAsByte<ETimelineDirection::Type> CameraTimeline__Direction_BBD92ECF4B9CBEF233E45D835A118368{}; // 0x2B4
        uint8 padding_1[0x3]{}; // 0x2B5
        UTimelineComponent* CameraTimeline{}; // 0x2B8
        bool InteractInitiated{}; // 0x2C0
        bool PuzzleComplete{}; // 0x2C1
        uint8 padding_2[0x6]{}; // 0x2C2
        UABP_AlohomoraLock_C* AnimBlueprint{}; // 0x2C8
        float InnerTargetDegrees{}; // 0x2D0
        float OuterTargetDegrees{}; // 0x2D4
        float CurrentOuterDegrees{}; // 0x2D8
        float CurrentInnerDegrees{}; // 0x2DC
        float WinningInnerAngle{}; // 0x2E0
        float WinningOuterAngle{}; // 0x2E4
        float DistanceToInnerWin{}; // 0x2E8
        float DistanceToOuterWin{}; // 0x2EC
        float MinStickPressToWin{}; // 0x2F0
        bool ContainsLoot{}; // 0x2F4
        uint8 padding_3[0x3]{}; // 0x2F5
        float MaxErrorToWin{}; // 0x2F8
        float MaxRumble{}; // 0x2FC
        bool RightStickPressed{}; // 0x300
        bool LeftStickPressed{}; // 0x301
        uint8 padding_4[0x2]{}; // 0x302
        float LeftStickFrac{}; // 0x304
        float RightStickFrac{}; // 0x308
        float MinAngleForFX{}; // 0x30C
        float LeftRumbleMultiplier{}; // 0x310
        float LargeRumble{}; // 0x314
        float MedRumble{}; // 0x318
        float SmallRumble{}; // 0x31C
        float RightRumbleMult{}; // 0x320
        float LastUnsolvedTime{}; // 0x324
        float HoldtimeForWin{}; // 0x328
        float OneStickCorrectRumble{}; // 0x32C
        float BothSticksCorrectRumble{}; // 0x330
        float DistanceForParticles{}; // 0x334
        float PrevInnerDegrees{}; // 0x338
        float PrevOuterDegrees{}; // 0x33C
        float InnerSpeed{}; // 0x340
        float OuterSpeed{}; // 0x344
        float DeltaSeconds{}; // 0x348
        bool InnerDiscMoving{}; // 0x34C
        bool OuterDiscMoving{}; // 0x34D
        uint8 padding_5[0x2]{}; // 0x34E
        float StartSpeed{}; // 0x350
        float StopSpeed{}; // 0x354
        AActor* LockedActor{}; // 0x358
        UNiagaraComponent* GreenSpark{}; // 0x360
        UNiagaraComponent* RedSpark{}; // 0x368
        float GreenAlpha{}; // 0x370
        float RedAlpha{}; // 0x374
        float FX_Intensity{}; // 0x378
        FName GreenOuterSocket{}; // 0x37C
        FName RedInnerSocket{}; // 0x384
        bool RightStickPressedLastFrame{}; // 0x38C
        bool LeftStickPressedLastFrame{}; // 0x38D
        uint8 padding_6[0x2]{}; // 0x38E
        float BaseOuterDegrees{}; // 0x390
        float BaseInnerDegrees{}; // 0x394
        float InitialLeftStickAngle{}; // 0x398
        float InitialRightStickAngle{}; // 0x39C
        FVector GreenJitter{}; // 0x3A0
        FVector RedJitter{}; // 0x3AC
        float JitterMax{}; // 0x3B8
        float JitterMin{}; // 0x3BC
        UPointLightComponent* RedLight{}; // 0x3C0
        UPointLightComponent* GreenLight{}; // 0x3C8
        UNiagaraComponent* RedSmoke{}; // 0x3D0
        UNiagaraComponent* GreenSmoke{}; // 0x3D8
        FHermesBPDelegateHandle MunitionImpactHandle{}; // 0x3E0
        UUI_BP_SimpleLegend_Screen_C* LegendWidget{}; // 0x3F0
        bool UsingKeyboard{}; // 0x3F8
        bool KeyboardButtonPressed{}; // 0x3F9
        uint8 padding_7[0x2]{}; // 0x3FA
        float OuterKBInput{}; // 0x3FC
        float InnerKBInput{}; // 0x400
        float KeyboardMaxSpeed{}; // 0x404
        bool OuterKBPressed{}; // 0x408
        bool InnerKBPressed{}; // 0x409
        uint8 padding_8[0x2]{}; // 0x40A
        float OuterKBCurrentSpeed{}; // 0x40C
        float KBInterpSpeed{}; // 0x410
        float InnerKBCurrentSpeed{}; // 0x414
        UNiagaraComponent* GreenCorrectFX{}; // 0x418
        UNiagaraComponent* RedCorrectFX{}; // 0x420
        bool ExitingPuzzle{}; // 0x428
        uint8 padding_9[0x7]{}; // 0x429
        TArray<AActor*> OverlappingActors{}; // 0x430
        FLinearColor GreenColor{}; // 0x440
        FLinearColor RedColor{}; // 0x450
        float KBOuterFirstTickInput{}; // 0x460
        float KBInnerFirstTickInput{}; // 0x464
        FHermesBPDelegateHandle InputDeviceChangedHandle{}; // 0x468
        float FadeBlackDuration{}; // 0x478

        // Functions.
        void HighContrastMode(bool Disable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:HighContrastMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Disable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:UpdateLegend", 0)
            UE_CALL_FUNCTION()
        }
        void PlayLightWhooshMotion(float StickAngle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:PlayLightWhooshMotion", 4)
            UE_COPY_PROPERTY_CUSTOM(StickAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivateUI(bool Activate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ActivateUI", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CalculateJitter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:CalculateJitter", 0)
            UE_CALL_FUNCTION()
        }
        void ClickSFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ClickSFX", 0)
            UE_CALL_FUNCTION()
        }
        float OuterFXAngle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:OuterFXAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float InnerFXAngle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:InnerFXAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void OnRightStickPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:OnRightStickPressed", 0)
            UE_CALL_FUNCTION()
        }
        bool CalcLeftStickPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:CalcLeftStickPressed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CalcRightStickPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:CalcRightStickPressed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float LeftStickAngle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:LeftStickAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float RightStickAngle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:RightStickAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void OnLeftStickPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:OnLeftStickPressed", 0)
            UE_CALL_FUNCTION()
        }
        void PickClosest45(float A, float& Out)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:PickClosest45", 8)
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out, float, 0x4)
        }
        float SetAngleToRange(float InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:SetAngleToRange", 8)
            UE_COPY_PROPERTY_CUSTOM(InputPin, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        void CalculateAnglesFromSticks(float DeltaTime, float& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:CalculateAnglesFromSticks", 8)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, float, 0x4)
        }
        void CameraTimeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:CameraTimeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void CameraTimeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:CameraTimeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractionInitiated(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:InteractionInitiated", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CabinetOpen(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:CabinetOpen", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RightButtonPressed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:RightButtonPressed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActorHitBySpell(UObject* Caller, FHitBySpellData& HitBySpell)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ActorHitBySpell", 80)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitBySpell, FHitBySpellData, 0x8)
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Exit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:Exit", 0)
            UE_CALL_FUNCTION()
        }
        void Alohomora_OuterRing_Pressed(UObject* Caller, float Float)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:Alohomora_OuterRing_Pressed", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Alohomora_InnerRing_Pressed(UObject* Caller, float Float)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:Alohomora_InnerRing_Pressed", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Alohomora_OuterRing_Released(UObject* Caller, float Float)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:Alohomora_OuterRing_Released", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Alohomora_InnerRing_Released(UObject* Caller, float Float)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:Alohomora_InnerRing_Released", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExitImmediately(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ExitImmediately", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AutoSolve()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:AutoSolve", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_AlohomoraLock(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/BP_AlohomoraLock.BP_AlohomoraLock_C:ExecuteUbergraph_BP_AlohomoraLock", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
