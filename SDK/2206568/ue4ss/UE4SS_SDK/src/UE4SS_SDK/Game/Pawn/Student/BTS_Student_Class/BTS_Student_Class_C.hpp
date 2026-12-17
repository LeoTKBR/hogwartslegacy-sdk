#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryStatus.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UEnvQueryInstanceBlueprintWrapper;
    class UObject;

    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xEC, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_Student_Class_C : public WSDK::UBTService_AvaAITree
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xD0
        bool DisplayRelationship{}; // 0xD8
        bool DisplaySocialIntention{}; // 0xD9
        uint8 padding_1[0x6]{}; // 0xDA
        FDateTime TimeOfNextActivity{}; // 0xE0
        float DurationOfCurrentActivity{}; // 0xE8

        // Functions.
        void ExcuseMe(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:ExcuseMe", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveSearchStart(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:ReceiveSearchStart", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnQueryFinishedEvent_Event_1(UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:OnQueryFinishedEvent_Event_1", 9)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void Nevermind(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:Nevermind", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnQueryFinishedEvent_Event_0(UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:OnQueryFinishedEvent_Event_0", 9)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Student_Class(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Class.BTS_Student_Class_C:ExecuteUbergraph_BTS_Student_Class", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
