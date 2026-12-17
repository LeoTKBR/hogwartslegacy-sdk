#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Creature_SetDesiredDirection : public WSDK::UBTService
    {
    public:
        // Properties.
        FBlackboardKeySelector TargetActorOrLocationKey{}; // 0x70

        // Functions.
    };


}
