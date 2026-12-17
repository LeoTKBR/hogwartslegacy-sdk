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

    // Super Size: 0x150
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Cinematic_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150

        // Functions.
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Cinematic.BTT_Biped_Cinematic_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Cinematic.BTT_Biped_Cinematic_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Cinematic.BTT_Biped_Cinematic_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Cinematic.BTT_Biped_Cinematic_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Cinematic.BTT_Biped_Cinematic_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Cinematic.BTT_Biped_Cinematic_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Cinematic(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Cinematic.BTT_Biped_Cinematic_C:ExecuteUbergraph_BTT_Biped_Cinematic", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
