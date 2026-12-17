#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class ASpellTool;
    class UObject;

    // Super Size: 0x150
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Retaliate_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        ASpellTool* CurrentFiringSpell{}; // 0x158
        ASpellTool* EmptySpell{}; // 0x160
        bool SpellFired{}; // 0x168
        bool ButtonReleased{}; // 0x169
        bool RestoreIKState{}; // 0x16A
        uint8 padding_1[0x5]{}; // 0x16B
        AActor* RetaliateVictim{}; // 0x170
        bool AllowStickMovement{}; // 0x178
        bool AllowTargetTracking{}; // 0x179
        uint8 padding_2[0x2]{}; // 0x17A
        float GameTime{}; // 0x17C

        // Functions.
        void GetInitialRetaliateVictim(ABiped_Player* BipedPlayer, AActor*& AsActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:GetInitialRetaliateVictim", 16)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsActor, AActor*, 0x8)
        }
        void AllowPickNewTarget(float MaxTimeIntoAttack)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:AllowPickNewTarget", 4)
            UE_COPY_PROPERTY_CUSTOM(MaxTimeIntoAttack, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableAimModeInFinisher(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:DisableAimModeInFinisher", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StickValid(float StickX, float StickY, bool& IsValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:StickValid", 9)
            UE_COPY_PROPERTY_CUSTOM(StickX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StickY, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0x8)
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetFinisherIndex(bool& Found, int32& FinisherIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:GetFinisherIndex", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Found, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FinisherIndex, int32, 0x4)
        }
        void StartWandAbility(AActor* InActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:StartWandAbility", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireSpellFlourish_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:CustActionEvt_FireSpellFlourish_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CheckChannelAction_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:CustActionEvt_CheckChannelAction_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Protego_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:CustActionEvt_Protego_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_PostFullBodyWandCast_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:CustActionEvt_PostFullBodyWandCast_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SpellMadeContact(UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:SpellMadeContact", 248)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ObjectDestroyed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:ObjectDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Retaliate(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Retaliate.BTT_Biped_Retaliate_C:ExecuteUbergraph_BTT_Biped_Retaliate", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
