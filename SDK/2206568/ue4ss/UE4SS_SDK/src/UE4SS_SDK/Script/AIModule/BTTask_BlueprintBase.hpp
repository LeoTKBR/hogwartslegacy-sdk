#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/IntervalCountdown.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class APawn;

    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_BlueprintBase : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        AAIController* AIOwner{}; // 0x70
        AActor* ActorOwner{}; // 0x78
        FIntervalCountdown TickInterval{}; // 0x80
        uint8 padding_1[0x18]{}; // 0x88
        uint8 bShowPropertyDetails : 1{}; // 0xA0 (0x1)
        uint8 padding_2[0x7]{}; // 0xA1

        // Functions.
        void SetFinishOnMessageWithId(FName MessageName, int32 RequestID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:SetFinishOnMessageWithId", 12)
            UE_COPY_PROPERTY_CUSTOM(MessageName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RequestID, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFinishOnMessage(FName MessageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:SetFinishOnMessage", 8)
            UE_COPY_PROPERTY_CUSTOM(MessageName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:ReceiveTickAI", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveAbortAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:ReceiveAbortAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveAbort(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:ReceiveAbort", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsTaskExecuting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:IsTaskExecuting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTaskAborting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:IsTaskAborting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void FinishExecute(bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:FinishExecute", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FinishAbort()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTTask_BlueprintBase:FinishAbort", 0)
            UE_CALL_FUNCTION()
        }
    };


}
