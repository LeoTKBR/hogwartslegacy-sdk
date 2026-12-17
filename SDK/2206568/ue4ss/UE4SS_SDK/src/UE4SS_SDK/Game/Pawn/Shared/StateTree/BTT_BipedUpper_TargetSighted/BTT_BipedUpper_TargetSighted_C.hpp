#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class UAISense;

    // Super Size: 0x150
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_BipedUpper_TargetSighted_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150

        // Functions.
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_TargetSighted.BTT_BipedUpper_TargetSighted_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_TargetSighted.BTT_BipedUpper_TargetSighted_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_TargetSighted.BTT_BipedUpper_TargetSighted_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TSighted(UAISense* Sense, AActor* Target)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_TargetSighted.BTT_BipedUpper_TargetSighted_C:TSighted", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TChanged(UAISense* Sense, AActor* NewTarget, AActor* OldTarget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_TargetSighted.BTT_BipedUpper_TargetSighted_C:TChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTarget, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void TLost(UAISense* Sense, AActor* OldTarget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_TargetSighted.BTT_BipedUpper_TargetSighted_C:TLost", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_BipedUpper_TargetSighted(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_BipedUpper_TargetSighted.BTT_BipedUpper_TargetSighted_C:ExecuteUbergraph_BTT_BipedUpper_TargetSighted", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
