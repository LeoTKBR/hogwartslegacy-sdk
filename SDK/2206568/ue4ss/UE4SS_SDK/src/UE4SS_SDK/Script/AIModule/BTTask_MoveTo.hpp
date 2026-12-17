#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlackboardBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNavigationQueryFilter;

    // Super Size: 0x98
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_MoveTo : public WSDK::UBTTask_BlackboardBase
    {
    public:
        // Properties.
        float AcceptableRadius{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C
        TSubclassOf<UNavigationQueryFilter> FilterClass{}; // 0xA0
        float ObservedBlackboardValueTolerance{}; // 0xA8
        uint8 bObserveBlackboardValue : 1{}; // 0xAC (0x1)
        uint8 bAllowStrafe : 1{}; // 0xAC (0x2)
        uint8 bAllowPartialPath : 1{}; // 0xAC (0x4)
        uint8 bTrackMovingGoal : 1{}; // 0xAC (0x8)
        uint8 bProjectGoalLocation : 1{}; // 0xAC (0x10)
        uint8 bReachTestIncludesAgentRadius : 1{}; // 0xAC (0x20)
        uint8 bReachTestIncludesGoalRadius : 1{}; // 0xAC (0x40)
        uint8 bStopOnOverlap : 1{}; // 0xAC (0x80)
        uint8 bStopOnOverlapNeedsUpdate : 1{}; // 0xAD (0x1)
        uint8 padding_2[0x2]{}; // 0xAE

        // Functions.
    };


}
