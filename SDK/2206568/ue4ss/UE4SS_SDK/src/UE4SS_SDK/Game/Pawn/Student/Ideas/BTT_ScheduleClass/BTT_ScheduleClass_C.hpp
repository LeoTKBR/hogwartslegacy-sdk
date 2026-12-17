#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryStatus.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ASocialReasoning;
    class UEnvQueryInstanceBlueprintWrapper;

    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_ScheduleClass_C : public WSDK::UBTTask_AvaAITree
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xD0
        ASocialReasoning* SocialReasoning{}; // 0xD8
        TSubclassOf<UEnvQueryInstanceBlueprintWrapper> NewVar_0{}; // 0xE0

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleClass.BTT_ScheduleClass_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleClass.BTT_ScheduleClass_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Class_OnQueryFinished(UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleClass.BTT_ScheduleClass_C:Class_OnQueryFinished", 9)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_ScheduleClass(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/Ideas/BTT_ScheduleClass.BTT_ScheduleClass_C:ExecuteUbergraph_BTT_ScheduleClass", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
