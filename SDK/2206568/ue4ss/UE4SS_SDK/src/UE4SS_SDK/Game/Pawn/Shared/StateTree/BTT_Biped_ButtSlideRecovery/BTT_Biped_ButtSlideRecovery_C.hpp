#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/SurfaceTypeChanged.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x150
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_ButtSlideRecovery_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150

        // Functions.
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ButtSlideRecovery.BTT_Biped_ButtSlideRecovery_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ButtSlideRecovery.BTT_Biped_ButtSlideRecovery_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ButtSlideRecovery.BTT_Biped_ButtSlideRecovery_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SurfaceTypeChanged(UObject* Caller, FSurfaceTypeChanged& SurfaceTypeChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ButtSlideRecovery.BTT_Biped_ButtSlideRecovery_C:SurfaceTypeChanged", 28)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SurfaceTypeChanged, FSurfaceTypeChanged, 0x8)
        }
        void ExecuteUbergraph_BTT_Biped_ButtSlideRecovery(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_ButtSlideRecovery.BTT_Biped_ButtSlideRecovery_C:ExecuteUbergraph_BTT_Biped_ButtSlideRecovery", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
