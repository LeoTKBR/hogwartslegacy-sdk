#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureLookAtBehaviorMode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Creature_LookAt : public WSDK::UBTService
    {
    public:
        // Properties.
        ECreatureLookAtBehaviorMode Mode{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FBlackboardKeySelector TargetKey{}; // 0x78
        bool bLookAtTarget{}; // 0xA0
        bool bAimAtTarget{}; // 0xA1
        bool bUrgentTarget{}; // 0xA2
        uint8 padding_2[0x5]{}; // 0xA3

        // Functions.
    };


}
