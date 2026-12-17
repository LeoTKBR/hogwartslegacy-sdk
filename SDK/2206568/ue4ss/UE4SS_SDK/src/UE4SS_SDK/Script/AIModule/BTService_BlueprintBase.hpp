#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class APawn;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_BlueprintBase : public WSDK::UBTService
    {
    public:
        // Properties.
        AAIController* AIOwner{}; // 0x70
        AActor* ActorOwner{}; // 0x78
        uint8 padding_1[0x10]{}; // 0x80
        uint8 bShowPropertyDetails : 1{}; // 0x90 (0x1)
        uint8 bShowEventDetails : 1{}; // 0x90 (0x2)
        uint8 padding_2[0x7]{}; // 0x91

        // Functions.
        void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveTickAI", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveSearchStartAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveSearchStartAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveSearchStart(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveSearchStart", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveDeactivationAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveDeactivationAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveDeactivation(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveDeactivation", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActivationAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveActivationAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveActivation(AActor* OwnerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:ReceiveActivation", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsServiceActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BTService_BlueprintBase:IsServiceActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
