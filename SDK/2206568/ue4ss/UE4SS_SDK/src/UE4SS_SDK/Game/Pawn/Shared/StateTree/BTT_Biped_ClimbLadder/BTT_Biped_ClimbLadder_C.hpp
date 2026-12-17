#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class ALadder;
    class UObject;

    // Super Size: 0x150
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_ClimbLadder_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        float OriginalCapsuleRadius{}; // 0x158
        float ClimbingCapsuleRadius{}; // 0x15C
        ALadder* Ladder{}; // 0x160
        float DeadZone{}; // 0x168
        bool StickPressed{}; // 0x16C
        bool MoveUp{}; // 0x16D
        uint8 padding_1[0x2]{}; // 0x16E
        int32 DismountBottomRungs{}; // 0x170
        int32 DismountTopRungs{}; // 0x174
        bool DismountTopAnimStarted{}; // 0x178
        uint8 padding_2[0x7]{}; // 0x179
        FHermesBPDelegateHandle DismountTopAnimStartHandle{}; // 0x180

        // Functions.
        void RevertMovementMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:RevertMovementMode", 0)
            UE_CALL_FUNCTION()
        }
        void IgnoreLadderWhenMoving(bool Ignore)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:IgnoreLadderWhenMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(Ignore, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CheckForDismountBottom()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:CheckForDismountBottom", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CheckForDismountTop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:CheckForDismountTop", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ClimbMoveComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:CustActionEvt_ClimbMoveComplete_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void DismountTopAnimStart(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:DismountTopAnimStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_ClimbLadder(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ClimbLadder.BTT_Biped_ClimbLadder_C:ExecuteUbergraph_BTT_Biped_ClimbLadder", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
