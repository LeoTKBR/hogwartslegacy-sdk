#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x150
    // Size: 0x190 (unaligned: 0x18C, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Protego_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        bool IsSwimming{}; // 0x158
        bool MovingStick{}; // 0x159
        bool IsMelee{}; // 0x15A
        bool RestoreIKState{}; // 0x15B
        bool SustainedBlast{}; // 0x15C
        bool inSustainedProtego{}; // 0x15D
        uint8 padding_1[0x2]{}; // 0x15E
        FTimerHandle SustainedProtegoTimer{}; // 0x160
        bool Deflected{}; // 0x168
        bool Heavy{}; // 0x169
        bool Perfect{}; // 0x16A
        bool ReadyToRetaliate{}; // 0x16B
        bool CanRetaliate{}; // 0x16C
        uint8 padding_2[0x3]{}; // 0x16D
        FTimerHandle CameraTimer{}; // 0x170
        AActor* RetaliateVictim{}; // 0x178
        FTimerHandle AlreadyDeflectedTimerHandle{}; // 0x180
        float GameTime{}; // 0x188

        // Functions.
        void StartParryTimeDilation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:StartParryTimeDilation", 0)
            UE_CALL_FUNCTION()
        }
        void AllowPickNewTarget(float MinTimeInto)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:AllowPickNewTarget", 4)
            UE_COPY_PROPERTY_CUSTOM(MinTimeInto, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CameraTimeout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:CameraTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void Retaliate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:Retaliate", 0)
            UE_CALL_FUNCTION()
        }
        void SustainedProtegoTimeout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:SustainedProtegoTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void ResetParryState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:ResetParryState", 0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProtegoAbilityAndState(AActor* Actor, FVariantMapHandle VariantMapHandle, bool DestroyVarMap)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:ProtegoAbilityAndState", 13)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DestroyVarMap, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MakeInterruptible_Protego_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:CustActionEvt_MakeInterruptible_Protego_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Retaliate_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:CustActionEvt_Retaliate_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ProtegoDeflected_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:CustActionEvt_ProtegoDeflected_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_TUT_display_StunningSpell_desc2_K2Node_GameLogicBoolResultEvent_0(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:GameLogicElementEvt_TUT_display_StunningSpell_desc2_K2Node_GameLogicBoolResultEvent_0", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ProtegoImpact_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:CustActionEvt_ProtegoImpact_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AlreadyDeflectedTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:AlreadyDeflectedTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Protego(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Protego.BTT_Biped_Protego_C:ExecuteUbergraph_BTT_Biped_Protego", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
