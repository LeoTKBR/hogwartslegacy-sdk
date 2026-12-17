#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryStatus.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ASocialReasoning;
    class UEnvQueryInstanceBlueprintWrapper;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0xFC, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_ScheduleStationTransit_C : public WSDK::UBTTask_AvaAITree
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xD0
        ASocialReasoning* SocialReasoning{}; // 0xD8
        int32 MinTimeAvailable{}; // 0xE0
        int32 MaxTimeAvailable{}; // 0xE4
        int32 TimeAvailable{}; // 0xE8
        uint8 padding_1[0x4]{}; // 0xEC
        UEnvQueryInstanceBlueprintWrapper* StationTransitEQSAcknowledgeFriends{}; // 0xF0
        float SimulatedSecondMultiplier{}; // 0xF8

        // Functions.
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleStationTransit.BTT_ScheduleStationTransit_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StationTransit_AcknowledgeFriends_OnQueryFinished(UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleStationTransit.BTT_ScheduleStationTransit_C:StationTransit_AcknowledgeFriends_OnQueryFinished", 9)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleStationTransit.BTT_ScheduleStationTransit_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_ScheduleStationTransit(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleStationTransit.BTT_ScheduleStationTransit_C:ExecuteUbergraph_BTT_ScheduleStationTransit", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
