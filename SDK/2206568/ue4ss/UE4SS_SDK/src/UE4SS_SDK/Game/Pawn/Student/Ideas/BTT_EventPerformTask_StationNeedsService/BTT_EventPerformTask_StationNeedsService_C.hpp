#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_EventPerformTask_StationNeedsService_C : public WSDK::UBTTask_AvaAITree
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xD0
        FName StationNeedingServiceKey{}; // 0xD8
        FName StationActionNameKey{}; // 0xE0
        FName StationConnectionIndexKey{}; // 0xE8
        FName StationInteractionTypeKey{}; // 0xF0
        FName SkipValidationForTeleportToStation{}; // 0xF8
        FStationQueryData StationQueryData{}; // 0x100
        FName StationUseDuration{}; // 0x120

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_EventPerformTask_StationNeedsService.BTT_EventPerformTask_StationNeedsService_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_EventPerformTask_StationNeedsService.BTT_EventPerformTask_StationNeedsService_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_EventPerformTask_StationNeedsService(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_EventPerformTask_StationNeedsService.BTT_EventPerformTask_StationNeedsService_C:ExecuteUbergraph_BTT_EventPerformTask_StationNeedsService", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
