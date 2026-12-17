#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PawnAction.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UNavigationQueryFilter;

    // Super Size: 0x90
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnAction_Move : public WSDK::UPawnAction
    {
    public:
        // Properties.
        AActor* GoalActor{}; // 0x90
        FVector GoalLocation{}; // 0x98
        float AcceptableRadius{}; // 0xA4
        TSubclassOf<UNavigationQueryFilter> FilterClass{}; // 0xA8
        uint8 bAllowStrafe : 1{}; // 0xB0 (0x1)
        uint8 bFinishOnOverlap : 1{}; // 0xB0 (0x2)
        uint8 bUsePathfinding : 1{}; // 0xB0 (0x4)
        uint8 bAllowPartialPath : 1{}; // 0xB0 (0x8)
        uint8 bProjectGoalToNavigation : 1{}; // 0xB0 (0x10)
        uint8 bUpdatePathToGoal : 1{}; // 0xB0 (0x20)
        uint8 bAbortChildActionOnPathChange : 1{}; // 0xB0 (0x40)
        uint8 padding_1[0x2F]{}; // 0xB1

        // Functions.
    };


}
