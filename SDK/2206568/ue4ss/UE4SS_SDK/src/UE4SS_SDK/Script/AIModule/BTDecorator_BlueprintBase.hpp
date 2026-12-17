#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/EBTNodeResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class APawn;

    // Super Size: 0x68
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_BlueprintBase : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        AAIController* AIOwner{}; // 0x68
        AActor* ActorOwner{}; // 0x70
        TArray<FName> ObservedKeyNames{}; // 0x78
        uint8 padding_1[0x10]{}; // 0x88
        uint8 bShowPropertyDetails : 1{}; // 0x98 (0x1)
        uint8 bCheckConditionOnlyBlackBoardChanges : 1{}; // 0x98 (0x2)
        uint8 bIsObservingBB : 1{}; // 0x98 (0x4)
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
        void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveTickAI", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveObserverDeactivatedAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveObserverDeactivatedAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveObserverDeactivated(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveObserverDeactivated", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveObserverActivatedAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveObserverActivatedAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveObserverActivated(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveObserverActivated", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecutionStartAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveExecutionStartAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecutionStart(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveExecutionStart", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecutionFinishAI(AAIController* OwnerController, APawn* ControlledPawn, TEnumAsByte<EBTNodeResult::Type> NodeResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveExecutionFinishAI", 17)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NodeResult, TEnumAsByte<EBTNodeResult::Type>, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecutionFinish(AActor* OwnerActor, TEnumAsByte<EBTNodeResult::Type> NodeResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:ReceiveExecutionFinish", 9)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NodeResult, TEnumAsByte<EBTNodeResult::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        bool PerformConditionCheckAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:PerformConditionCheckAI", 17)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool PerformConditionCheck(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:PerformConditionCheck", 9)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsDecoratorObserverActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:IsDecoratorObserverActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDecoratorExecutionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTDecorator_BlueprintBase:IsDecoratorExecutionActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
