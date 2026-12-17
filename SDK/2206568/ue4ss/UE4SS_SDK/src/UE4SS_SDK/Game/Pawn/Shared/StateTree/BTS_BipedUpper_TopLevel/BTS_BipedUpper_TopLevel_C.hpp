#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class ALumosSpellTool;
    class UObject;

    // Super Size: 0xF8
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_BipedUpper_TopLevel_C : public WSDK::UBTService_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xF8
        ALumosSpellTool* CurrentFiringSpell{}; // 0x100
        FTimerHandle LumosTimerHandle{}; // 0x108

        // Functions.
        void FlushQueuedActions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:Flush Queued Actions", 0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_EquipBucket_K2Node_BTCustomActionEvent_12(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_EquipBucket_K2Node_BTCustomActionEvent_12", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_11(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_11", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_10(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_10", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_9", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_TriggerWaving_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_TriggerWaving_K2Node_BTCustomActionEvent_8", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseInventoryItemUpper_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_UseInventoryItemUpper_K2Node_BTCustomActionEvent_7", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_PerformCallOut_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_PerformCallOut_K2Node_BTCustomActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Lumos_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_Lumos_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Lumos_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_Lumos_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Lumos_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_Lumos_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_OpenDoorLeftUpper_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_OpenDoorLeftUpper_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_OpenDoorRightUpper_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_OpenDoorRightUpper_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Looting_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:CustActionEvt_Looting_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InTwoHandCarry(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:InTwoHandCarry", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DoneWaving(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:DoneWaving", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FireLumos()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:FireLumos", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_BipedUpper_TopLevel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_BipedUpper_TopLevel.BTS_BipedUpper_TopLevel_C:ExecuteUbergraph_BTS_BipedUpper_TopLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
