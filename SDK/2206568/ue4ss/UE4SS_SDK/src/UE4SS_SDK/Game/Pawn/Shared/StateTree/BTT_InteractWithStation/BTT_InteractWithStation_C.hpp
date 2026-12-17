#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UStationComponent;
    class UUIManager;
    class UUI_BP_Station_Social_Interaction_C;

    // Super Size: 0x150
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_InteractWithStation_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        UStationComponent* StationComponent{}; // 0x158
        UUIManager* UIManager{}; // 0x160
        UUI_BP_Station_Social_Interaction_C* Station_UI{}; // 0x168
        FStationQueryData StationData{}; // 0x170

        // Functions.
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation.BTT_InteractWithStation_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation.BTT_InteractWithStation_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StationInteractionExit(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation.BTT_InteractWithStation_C:StationInteractionExit", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StationInteractionComplete(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation.BTT_InteractWithStation_C:StationInteractionComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation.BTT_InteractWithStation_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_InteractWithStation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation.BTT_InteractWithStation_C:ExecuteUbergraph_BTT_InteractWithStation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
