#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/HitBySpellData.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class ABP_AlohomoraLock_C;
    class UObject;

    // Super Size: 0x150
    // Size: 0x1A0 (unaligned: 0x19A, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_PuzzleMiniGame_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        AActor* PuzzleActor{}; // 0x158
        float RotationSpeed{}; // 0x160
        float InterpPosSpeed{}; // 0x164
        float DistFromSite{}; // 0x168
        bool ExitingStation{}; // 0x16C
        uint8 padding_1[0x3]{}; // 0x16D
        float StandFar{}; // 0x170
        float StandNear{}; // 0x174
        FVector DesiredPosition{}; // 0x178
        bool IsAlohomoraObject{}; // 0x184
        uint8 padding_2[0x3]{}; // 0x185
        ABP_AlohomoraLock_C* AlohomoraLockPuzzle{}; // 0x188
        float DistanceFromPuzzle{}; // 0x190
        float HeightOffsetFromPlayer{}; // 0x194
        bool AllowCancel{}; // 0x198
        bool cancelled{}; // 0x199

        // Functions.
        ABP_AlohomoraLock_C* SpawnLock()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:SpawnLock", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ABP_AlohomoraLock_C*, 0x0)
        }
        void HideHudElements(bool Hide)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:HideHudElements", 1)
            UE_COPY_PROPERTY_CUSTOM(Hide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetTargetDirection(FVector& Direction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:GetTargetDirection", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Direction, FVector, 0x0)
        }
        void CustActionEvt_Success_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:CustActionEvt_Success_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ParselTongue_Top_Left_K2Node_CustomInputActionEvent_17(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_ParselTongue_Top_Left_K2Node_CustomInputActionEvent_17", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ParselTongue_Top_Right_K2Node_CustomInputActionEvent_16(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_ParselTongue_Top_Right_K2Node_CustomInputActionEvent_16", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ParselTongue_Bottom_Left_K2Node_CustomInputActionEvent_15(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_ParselTongue_Bottom_Left_K2Node_CustomInputActionEvent_15", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ParselTongue_Bottom_Right_K2Node_CustomInputActionEvent_14(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_ParselTongue_Bottom_Right_K2Node_CustomInputActionEvent_14", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MinigameMovementAux_K2Node_CustomStickInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MinigameMovementAux_K2Node_CustomStickInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MinigameMovementAux_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MinigameMovementAux_K2Node_CustomStickInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MinigameMovementMain_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MinigameMovementMain_K2Node_CustomStickInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MinigameMovementMain_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MinigameMovementMain_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Inner_Left_K2Node_CustomInputActionEvent_13(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Inner_Left_K2Node_CustomInputActionEvent_13", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Inner_Left_K2Node_CustomInputActionEvent_12(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Inner_Left_K2Node_CustomInputActionEvent_12", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Inner_Right_K2Node_CustomInputActionEvent_11(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Inner_Right_K2Node_CustomInputActionEvent_11", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Inner_Right_K2Node_CustomInputActionEvent_10(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Inner_Right_K2Node_CustomInputActionEvent_10", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Outer_Left_K2Node_CustomInputActionEvent_9(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Outer_Left_K2Node_CustomInputActionEvent_9", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Outer_Left_K2Node_CustomInputActionEvent_8(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Outer_Left_K2Node_CustomInputActionEvent_8", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Outer_Right_K2Node_CustomInputActionEvent_7(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Outer_Right_K2Node_CustomInputActionEvent_7", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Alohomora_KB_Outer_Right_K2Node_CustomInputActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Alohomora_KB_Outer_Right_K2Node_CustomInputActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MiniGame_Cancel_K2Node_CustomInputActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MiniGame_Cancel_K2Node_CustomInputActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MiniGame_Cancel_K2Node_CustomInputActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MiniGame_Cancel_K2Node_CustomInputActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Minigame_SlapKey_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Minigame_SlapKey_K2Node_CustomInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Minigame_SlapKey_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_Minigame_SlapKey_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MiniGame_AutoSolve_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MiniGame_AutoSolve_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MiniGame_AutoSolve_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:InpActEvt_MiniGame_AutoSolve_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAlohomoraOrCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:SetAlohomoraOrCancel", 0)
            UE_CALL_FUNCTION()
        }
        void ActorHitBySpell(UObject* Caller, FHitBySpellData& HitBySpell)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:ActorHitBySpell", 80)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitBySpell, FHitBySpellData, 0x8)
        }
        void MunitionImpactDamage(UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:MunitionImpactDamage", 248)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void ExecuteUbergraph_BTT_Biped_PuzzleMiniGame(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_PuzzleMiniGame.BTT_Biped_PuzzleMiniGame_C:ExecuteUbergraph_BTT_Biped_PuzzleMiniGame", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
