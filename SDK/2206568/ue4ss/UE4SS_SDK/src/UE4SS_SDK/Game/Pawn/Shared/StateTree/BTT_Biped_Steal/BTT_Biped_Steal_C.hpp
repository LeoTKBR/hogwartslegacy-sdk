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
    class UNiagaraComponent;
    class UObject;
    class UParticleSystemComponent;

    // Super Size: 0x150
    // Size: 0x1B0 (unaligned: 0x1AC, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Steal_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        bool InteractPressed{}; // 0x158
        uint8 padding_1[0x3]{}; // 0x159
        FVector PickupTargetLocation{}; // 0x15C
        AActor* InteractActor{}; // 0x168
        bool InAlohomora{}; // 0x170
        uint8 padding_2[0x7]{}; // 0x171
        UParticleSystemComponent* LoopingVFX{}; // 0x178
        UParticleSystemComponent* MuzzleVFX{}; // 0x180
        UNiagaraComponent* AlohomoraBeamFX{}; // 0x188
        UParticleSystemComponent* AlohomoraLockFX{}; // 0x190
        UNiagaraComponent* PearVFX{}; // 0x198
        bool TicklingPearDoor{}; // 0x1A0
        uint8 padding_3[0x3]{}; // 0x1A1
        float DistToPearDoor{}; // 0x1A4
        float PearInterpSpeed{}; // 0x1A8

        // Functions.
        void CustActionEvt_ItemCollected_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Steal.BTT_Biped_Steal_C:CustActionEvt_ItemCollected_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Steal.BTT_Biped_Steal_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CancelSteal_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Steal.BTT_Biped_Steal_C:CustActionEvt_CancelSteal_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Steal.BTT_Biped_Steal_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Steal.BTT_Biped_Steal_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CollectStolenItem(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Steal.BTT_Biped_Steal_C:CollectStolenItem", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Steal(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Steal.BTT_Biped_Steal_C:ExecuteUbergraph_BTT_Biped_Steal", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
