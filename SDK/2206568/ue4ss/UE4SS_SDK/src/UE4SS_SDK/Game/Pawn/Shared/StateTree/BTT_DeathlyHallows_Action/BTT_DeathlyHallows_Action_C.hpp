#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ABP_Cloak_Prop_C;
    class ABP_DH_Item_C;
    class UParticleSystemComponent;

    // Super Size: 0x150
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_DeathlyHallows_Action_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        UParticleSystemComponent* EmitterComponent{}; // 0x158
        FVariantMapHandle VariantMapHandle{}; // 0x160
        uint8 padding_1[0x4]{}; // 0x164
        ABP_DH_Item_C* InteractActor{}; // 0x168
        FName ItemType{}; // 0x170
        ABP_Cloak_Prop_C* PropActor{}; // 0x178

        // Functions.
        void UseCloak()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:UseCloak", 0)
            UE_CALL_FUNCTION()
        }
        void EquipCloak()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:EquipCloak", 0)
            UE_CALL_FUNCTION()
        }
        void EquipWand()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:EquipWand", 0)
            UE_CALL_FUNCTION()
        }
        void EquipStone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:EquipStone", 0)
            UE_CALL_FUNCTION()
        }
        void SetInteractActor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:SetInteractActor", 0)
            UE_CALL_FUNCTION()
        }
        void DeathlyHallowsSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:DeathlyHallowsSetup", 0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_BeginInteract_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:CustActionEvt_BeginInteract_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_DeathlyHallows_Action(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_DeathlyHallows_Action.BTT_DeathlyHallows_Action_C:ExecuteUbergraph_BTT_DeathlyHallows_Action", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
