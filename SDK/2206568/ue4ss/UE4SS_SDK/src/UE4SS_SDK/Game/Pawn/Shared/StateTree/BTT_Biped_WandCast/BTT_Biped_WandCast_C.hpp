#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UObject;

    // Super Size: 0x150
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_WandCast_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        ASpellTool* CurrentFiringSpell{}; // 0x158
        ASpellTool* EmptySpell{}; // 0x160
        bool SpellFired{}; // 0x168
        bool ButtonReleased{}; // 0x169
        bool RestoreIKState{}; // 0x16A
        bool RestartingWandCast{}; // 0x16B
        bool ClearRetaliateLockOnExit{}; // 0x16C
        bool AnimCompleted{}; // 0x16D
        bool AllowStick{}; // 0x16E
        uint8 padding_1[0x1]{}; // 0x16F
        FVector StickDirection{}; // 0x170
        bool AllowAcquireNewTarget{}; // 0x17C
        bool AllowTargetTracking{}; // 0x17D
        bool IsOppugnoSpell{}; // 0x17E
        uint8 padding_2[0x1]{}; // 0x17F
        AActor* TargetedEnemy{}; // 0x180

        // Functions.
        void ProtectCharacterFromDamage(AActor* InActor, bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:ProtectCharacterFromDamage", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void AcquireNewTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:AcquireNewTarget", 0)
            UE_CALL_FUNCTION()
        }
        void FlushQueuedActions(AActor* Owner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:FlushQueuedActions", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ConditionalCancelSpell()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:ConditionalCancelSpell", 0)
            UE_CALL_FUNCTION()
        }
        void SetTargetTrackers(AActor* InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:SetTargetTrackers", 8)
            UE_COPY_PROPERTY_CUSTOM(InputPin, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StickValid(float StickX, float StickY, bool& IsValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:StickValid", 9)
            UE_COPY_PROPERTY_CUSTOM(StickX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StickY, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0x8)
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartWandAbility(AActor* InActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:StartWandAbility", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetWandAbility(FName WandCastName, bool IsInStealth, UClass*& WandCastAbility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:GetWandAbility", 24)
            UE_COPY_PROPERTY_CUSTOM(WandCastName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsInStealth, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WandCastAbility, UClass*, 0x10)
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_9", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_8", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_7", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_PostFullBodyWandCast_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_PostFullBodyWandCast_K2Node_BTCustomActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ConjureMotionCommand_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_ConjureMotionCommand_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireSpellFlourish_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_FireSpellFlourish_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Protego_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_Protego_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SpellMadeContact(UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:SpellMadeContact", 248)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_WandCast(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_WandCast.BTT_Biped_WandCast_C:ExecuteUbergraph_BTT_Biped_WandCast", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
