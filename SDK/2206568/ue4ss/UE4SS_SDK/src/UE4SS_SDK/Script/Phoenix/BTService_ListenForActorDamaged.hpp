#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_ListenForActorDamaged : public WSDK::UBTService
    {
    public:
        // Properties.
        FBlackboardKeySelector InstigatorKey{}; // 0x70
        FBlackboardKeySelector VictimKey{}; // 0x98
        FBlackboardKeySelector ResultKey{}; // 0xC0
        bool bResetResultOnActivation{}; // 0xE8
        bool bResetResultOnDeactivation{}; // 0xE9
        bool bStopListeningAfterFirstSuccess{}; // 0xEA
        uint8 padding_1[0x15]{}; // 0xEB

        // Functions.
    };


}
