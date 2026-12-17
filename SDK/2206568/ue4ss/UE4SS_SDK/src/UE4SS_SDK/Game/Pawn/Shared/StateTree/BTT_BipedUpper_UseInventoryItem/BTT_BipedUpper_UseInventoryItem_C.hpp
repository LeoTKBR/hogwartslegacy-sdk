#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AInventoryItemTool;
    class UObject;

    // Super Size: 0x150
    // Size: 0x190 (unaligned: 0x18A, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_BipedUpper_UseInventoryItem_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        FString PotionName{}; // 0x158
        TEnumAsByte<EBTCustomActionType::Type> SpawnInvItemState{}; // 0x168
        uint8 padding_1[0x7]{}; // 0x169
        FHermesBPDelegateHandle ItemUsageEndedHandle{}; // 0x170
        AInventoryItemTool* InventoryItemTool{}; // 0x180
        bool ContextsSet{}; // 0x188
        bool RiderHandIKDisabled{}; // 0x189

        // Functions.
        void RestoreMountRiderHandIK(AActor* InActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:RestoreMountRiderHandIK", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OptionalDisableMountRiderHandIK(AActor* InActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:OptionalDisableMountRiderHandIK", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_11(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_11", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ConsumeInventoryItem_K2Node_BTCustomActionEvent_10(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_ConsumeInventoryItem_K2Node_BTCustomActionEvent_10", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_9", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_8", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_7", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_InventoryItemEvent_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_InventoryItemEvent_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CaptureDevice_ConfirmCapture_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:InpActEvt_CaptureDevice_ConfirmCapture_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CaptureDevice_CancelCapture_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:InpActEvt_CaptureDevice_CancelCapture_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_InventoryItemCharged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_InventoryItemCharged_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_DrinkPotion_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:CustActionEvt_DrinkPotion_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ItemUsageEnded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:ItemUsageEnded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_BipedUpper_UseInventoryItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_UseInventoryItem.BTT_BipedUpper_UseInventoryItem_C:ExecuteUbergraph_BTT_BipedUpper_UseInventoryItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
