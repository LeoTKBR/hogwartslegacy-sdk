#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIMoveRequest.hpp>
#include <UE4SS_SDK/Script/AIModule/AITask.hpp>
#include <UE4SS_SDK/Script/AIModule/EAIOptionFlag.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class UAITask_MoveTo;

    // Super Size: 0x70
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UAITask_MoveTo : public WSDK::UAITask
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnRequestFailed{}; // 0x70
        FMulticastScriptDelegate OnMoveFinished{}; // 0x80
        FAIMoveRequest MoveRequest{}; // 0x90
        uint8 padding_1[0x40]{}; // 0xD0

        // Functions.
        static UAITask_MoveTo* AIMoveTo(AAIController* Controller, FVector GoalLocation, AActor* GoalActor, float AcceptanceRadius, TEnumAsByte<EAIOptionFlag::Type> StopOnOverlap, TEnumAsByte<EAIOptionFlag::Type> AcceptPartialPath, bool bUsePathfinding, bool bLockAILogic, bool bUseContinuosGoalTracking, TEnumAsByte<EAIOptionFlag::Type> ProjectGoalOnNavigation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AITask_MoveTo:AIMoveTo", 56)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AITask_MoveTo")
            UE_COPY_PROPERTY_CUSTOM(Controller, AAIController*, 0x0)
            UE_COPY_VECTOR(GoalLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(GoalActor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AcceptanceRadius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(StopOnOverlap, TEnumAsByte<EAIOptionFlag::Type>, 0x24)
            UE_COPY_PROPERTY_CUSTOM(AcceptPartialPath, TEnumAsByte<EAIOptionFlag::Type>, 0x25)
            UE_COPY_PROPERTY_CUSTOM(bUsePathfinding, bool, 0x26)
            UE_COPY_PROPERTY_CUSTOM(bLockAILogic, bool, 0x27)
            UE_COPY_PROPERTY_CUSTOM(bUseContinuosGoalTracking, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ProjectGoalOnNavigation, TEnumAsByte<EAIOptionFlag::Type>, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAITask_MoveTo*, 0x30)
        }
    };


}
