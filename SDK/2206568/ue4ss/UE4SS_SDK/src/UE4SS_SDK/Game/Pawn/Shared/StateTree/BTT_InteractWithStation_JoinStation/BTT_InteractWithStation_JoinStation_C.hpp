#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityActionState.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UStationComponent;
    class UUIManager;
    class UUI_BP_Station_Social_Interaction_C;

    // Super Size: 0x150
    // Size: 0x1A0 (unaligned: 0x19C, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_InteractWithStation_JoinStation_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        TEnumAsByte<EMobilityActionState::Type> StartingMobilityActionState{}; // 0x158
        uint8 padding_1[0x7]{}; // 0x159
        UObject* StationActor{}; // 0x160
        UStationComponent* StationComponent{}; // 0x168
        UUIManager* UIManager{}; // 0x170
        UUI_BP_Station_Social_Interaction_C* Station_UI{}; // 0x178
        bool StickPressed{}; // 0x180
        uint8 padding_2[0x3]{}; // 0x181
        float DesiredWorldSpeed{}; // 0x184
        FVector DesiredWorldDirection{}; // 0x188
        float StickReleasedTime{}; // 0x194
        float StickMinTime{}; // 0x198

        // Functions.
        void LeaveStation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:LeaveStation", 0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetGate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:ResetGate", 0)
            UE_CALL_FUNCTION()
        }
        void ExitComplete(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:ExitComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_InteractWithStation_JoinStation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_InteractWithStation_JoinStation.BTT_InteractWithStation_JoinStation_C:ExecuteUbergraph_BTT_InteractWithStation_JoinStation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
