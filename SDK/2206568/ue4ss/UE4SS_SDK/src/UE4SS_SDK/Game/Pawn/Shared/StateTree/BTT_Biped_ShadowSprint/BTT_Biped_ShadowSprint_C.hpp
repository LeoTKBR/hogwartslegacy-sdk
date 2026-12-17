#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class ABP_ShadowSprint_C;
    class ABiped_Player;
    class ACharacter;

    // Super Size: 0x150
    // Size: 0x180 (unaligned: 0x17C, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_ShadowSprint_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        bool IKRestoreState{}; // 0x158
        bool MinTimerExpired{}; // 0x159
        bool ExitMechanic{}; // 0x15A
        bool OnButtslideSurface{}; // 0x15B
        bool IsInterruptible{}; // 0x15C
        uint8 padding_1[0x3]{}; // 0x15D
        float OldCapsuleRadius{}; // 0x160
        FVector LastDirection{}; // 0x164
        ABP_ShadowSprint_C* ShadowSprintActor{}; // 0x170
        float OldCapsuleHalfHeight{}; // 0x178

        // Functions.
        void ShrinkCapsule(ACharacter* Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:ShrinkCapsule", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnShadowSprintActor(ABiped_Player* BipedPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:SpawnShadowSprintActor", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RecoverCapsule(ACharacter* Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:RecoverCapsule", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopShadowSprint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:StopShadowSprint", 0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Stupefy_K2Node_CustomAnalogInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:InpActEvt_Stupefy_K2Node_CustomAnalogInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MovementModeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:CustActionEvt_MovementModeChanged_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void MinShadowSprintTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:MinShadowSprintTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_ShadowSprint(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ShadowSprint.BTT_Biped_ShadowSprint_C:ExecuteUbergraph_BTT_Biped_ShadowSprint", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
