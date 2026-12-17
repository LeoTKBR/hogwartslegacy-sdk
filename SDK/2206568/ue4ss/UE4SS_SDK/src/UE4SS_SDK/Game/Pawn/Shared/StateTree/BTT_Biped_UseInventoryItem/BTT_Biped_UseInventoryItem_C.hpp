#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class AInventoryItemTool;

    // Super Size: 0x150
    // Size: 0x198 (unaligned: 0x191, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_UseInventoryItem_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        FString PotionName{}; // 0x158
        bool StickPressed{}; // 0x168
        uint8 padding_1[0x7]{}; // 0x169
        AInventoryItemTool* InventoryItemTool{}; // 0x170
        FTimerHandle MinUsageTimerHandle{}; // 0x178
        bool AllowUsageEnd{}; // 0x180
        bool UsageEndDesired{}; // 0x181
        uint8 padding_2[0x6]{}; // 0x182
        FTimerHandle MaxUsageTimerHandle{}; // 0x188
        bool Completed{}; // 0x190

        // Functions.
        void EndUsage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:EndUsage", 0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ConsumeInventoryItem_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:CustActionEvt_ConsumeInventoryItem_K2Node_BTCustomActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_InventoryItemEvent_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:CustActionEvt_InventoryItemEvent_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_DeathlyHallowsAction_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:CustActionEvt_DeathlyHallowsAction_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_InventoryItemCharged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:CustActionEvt_InventoryItemCharged_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MinTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:MinTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void MaxTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:MaxTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_UseInventoryItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_UseInventoryItem.BTT_Biped_UseInventoryItem_C:ExecuteUbergraph_BTT_Biped_UseInventoryItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
