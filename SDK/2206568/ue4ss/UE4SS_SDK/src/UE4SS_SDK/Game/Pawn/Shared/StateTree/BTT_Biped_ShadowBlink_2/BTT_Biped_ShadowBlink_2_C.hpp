#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class ABP_ShadowBlinkTravelActor_C;
    class APawn;
    class UCogGroupFocusDirection_ActorFacing;
    class UCogGroupUpDirection_World;
    class UNiagaraComponent;
    class UObject;

    // Super Size: 0x150
    // Size: 0x1C8 (unaligned: 0x1C3, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_ShadowBlink_2_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        bool IKRestoreState{}; // 0x158
        uint8 padding_1[0x3]{}; // 0x159
        FVector LastDirection{}; // 0x15C
        bool AllowStickMovement{}; // 0x168
        uint8 padding_2[0x7]{}; // 0x169
        ABP_ShadowBlinkTravelActor_C* TravelActor{}; // 0x170
        AActor* AutoTarget{}; // 0x178
        bool AltModeOn{}; // 0x180
        uint8 padding_3[0x7]{}; // 0x181
        UCogGroupFocusDirection_ActorFacing* CogFocus_ActorFacing{}; // 0x188
        UCogGroupUpDirection_World* CogUp_World{}; // 0x190
        bool IsEnemy{}; // 0x198
        bool IsGate{}; // 0x199
        uint8 padding_4[0x2]{}; // 0x19A
        float BlinkDistance{}; // 0x19C
        bool AllowStick{}; // 0x1A0
        uint8 padding_5[0x7]{}; // 0x1A1
        FHermesBPDelegateHandle SphereMadeContactHandle{}; // 0x1A8
        UNiagaraComponent* ShadowParticleEmitterNA{}; // 0x1B8
        bool OnButtslide{}; // 0x1C0
        bool LastButtslide{}; // 0x1C1
        bool ExitShadowBlink{}; // 0x1C2

        // Functions.
        void ShadowBlinkExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:ShadowBlinkExit", 0)
            UE_CALL_FUNCTION()
        }
        void ClampButtslideVelocity()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:ClampButtslideVelocity", 0)
            UE_CALL_FUNCTION()
        }
        void TestForButtSlide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:TestForButtSlide", 0)
            UE_CALL_FUNCTION()
        }
        void AcquireTarget(APawn* BipedPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:AcquireTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlinkEndBeforeEnemy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:BlinkEndBeforeEnemy", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyShadowBlinkFX(bool OnExit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:Destroy Shadow Blink FX", 1)
            UE_COPY_PROPERTY_CUSTOM(OnExit, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateShadowBlinkFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:CreateShadowBlinkFX", 0)
            UE_CALL_FUNCTION()
        }
        void FallingTest(bool& Falling)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:FallingTest", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Falling, bool, 0x0)
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ShadowBlinkExit_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:CustActionEvt_ShadowBlinkExit_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ShadowBlinkSphereHitSomething(UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:ShadowBlinkSphereHitSomething", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerNearDoor(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:PlayerNearDoor", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_ShadowBlink_2(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowBlink_2.BTT_Biped_ShadowBlink_2_C:ExecuteUbergraph_BTT_Biped_ShadowBlink_2", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
