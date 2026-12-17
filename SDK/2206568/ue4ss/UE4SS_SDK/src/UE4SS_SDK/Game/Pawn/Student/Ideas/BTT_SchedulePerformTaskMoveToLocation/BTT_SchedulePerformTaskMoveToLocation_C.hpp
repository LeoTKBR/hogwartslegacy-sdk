#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_SchedulePerformTaskMoveToLocation_C : public WSDK::UBTTask_AvaAITree
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xD0

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_SchedulePerformTaskMoveToLocation.BTT_SchedulePerformTaskMoveToLocation_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_SchedulePerformTaskMoveToLocation.BTT_SchedulePerformTaskMoveToLocation_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_SchedulePerformTaskMoveToLocation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_SchedulePerformTaskMoveToLocation.BTT_SchedulePerformTaskMoveToLocation_C:ExecuteUbergraph_BTT_SchedulePerformTaskMoveToLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
