#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class APawn;
    class UAblAbility;
    class UInteractionArchitectAsset;

    // Super Size: 0x150
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_CriticalFinisher_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        AActor* TargetActor{}; // 0x158
        TArray<UInteractionArchitectAsset*> MunitionDataAsset{}; // 0x160
        float TimeDilation{}; // 0x170
        bool AllowTimeDilation{}; // 0x174
        uint8 padding_1[0x3]{}; // 0x175
        TSubclassOf<UAblAbility> CriticalFinisherAbility{}; // 0x178
        FGameplayTagContainer MunitionTags{}; // 0x180
        TArray<AActor*> ExcludeListAlways{}; // 0x1A0
        TArray<AActor*> ExcludeListOnce{}; // 0x1B0

        // Functions.
        void AutoTargetOnlyTarget(APawn* Player, bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:AutoTargetOnlyTarget", 9)
            UE_COPY_PROPERTY_CUSTOM(Player, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void EnableAutoTarget(ABiped_Player* BipedPlayer, bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:Enable Auto Target", 9)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ApplyAchievement()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:ApplyAchievement", 0)
            UE_CALL_FUNCTION()
        }
        void EnableHUD(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:EnableHUD", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyAllMunitions(ABiped_Player* BipedPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:DestroyAllMunitions", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProtectCharacterFromDamage(AActor* InActor, bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:ProtectCharacterFromDamage", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetAbilityAndTimeDilationFromNPC()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:GetAbilityAndTimeDilationFromNPC", 0)
            UE_CALL_FUNCTION()
        }
        AActor* GetTargetActor(APawn* BipedPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:GetTargetActor", 16)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, APawn*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void SendMunitionImpactToTarget(float Damage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:SendMunitionImpactToTarget", 4)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestoreTimeDilation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:RestoreTimeDilation", 0)
            UE_CALL_FUNCTION()
        }
        void StartTimeDilationOnTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:StartTimeDilationOnTarget", 0)
            UE_CALL_FUNCTION()
        }
        void SetTargetTrackers(AActor* InActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:SetTargetTrackers", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ApplyFinisherDamage_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:CustActionEvt_ApplyFinisherDamage_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWandNoFinisherDamage_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:CustActionEvt_FireWandNoFinisherDamage_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireFinisherSpell_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:CustActionEvt_FireFinisherSpell_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_CriticalFinisher(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_CriticalFinisher.BTT_Biped_CriticalFinisher_C:ExecuteUbergraph_BTT_Biped_CriticalFinisher", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
