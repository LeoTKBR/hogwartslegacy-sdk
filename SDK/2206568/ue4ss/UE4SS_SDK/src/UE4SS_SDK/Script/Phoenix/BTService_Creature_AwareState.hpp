#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TargetAwareState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Creature_AwareState : public WSDK::UBTService
    {
    public:
        // Properties.
        ENPC_TargetAwareState SelectedAwareState{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FBlackboardKeySelector TargetActorKey{}; // 0x78
        bool bObserveBlackboardValue{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1

        // Functions.
    };


}
