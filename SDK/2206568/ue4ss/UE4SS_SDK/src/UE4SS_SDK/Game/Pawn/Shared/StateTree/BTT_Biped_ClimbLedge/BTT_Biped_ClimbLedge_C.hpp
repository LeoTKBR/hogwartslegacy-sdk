#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLedgeState.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Character;

    // Super Size: 0x150
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_ClimbLedge_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        float StickX{}; // 0x158
        float StickY{}; // 0x15C
        float StickMag{}; // 0x160
        uint8 padding_1[0x4]{}; // 0x164
        AActor* LedgeActor{}; // 0x168

        // Functions.
        void ShouldAutoPullUp(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:ShouldAutoPullUp", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        bool ShouldFallOffLedge(ABiped_Character* Player)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:ShouldFallOffLedge", 9)
            UE_COPY_PROPERTY_CUSTOM(Player, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void RevertMovementMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:RevertMovementMode", 0)
            UE_CALL_FUNCTION()
        }
        void GetCameraRelativeDirection(float X, float Y, FVector& Direction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:GetCameraRelativeDirection", 20)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Direction, FVector, 0x8)
        }
        void SetRightArmState(TEnumAsByte<EClimbingLedgeState::Type> ClimbLedgeState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:SetRightArmState", 1)
            UE_COPY_PROPERTY_CUSTOM(ClimbLedgeState, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_JumpToFall_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:CustActionEvt_JumpToFall_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ClimbMoveComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:CustActionEvt_ClimbMoveComplete_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ClimbButton_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:InpActEvt_ClimbButton_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ClimbAnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:CustActionEvt_ClimbAnimComplete_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ClimbAnimCompletePartial_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:CustActionEvt_ClimbAnimCompletePartial_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_ClimbLedge(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLedge.BTT_Biped_ClimbLedge_C:ExecuteUbergraph_BTT_Biped_ClimbLedge", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
