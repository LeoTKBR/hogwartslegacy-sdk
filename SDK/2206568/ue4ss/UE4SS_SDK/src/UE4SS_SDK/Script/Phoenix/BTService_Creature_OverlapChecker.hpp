#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Creature_OverlapChecker : public WSDK::UBTService
    {
    public:
        // Properties.
        FName TagName{}; // 0x70
        FBlackboardKeySelector OverlappingActorBlackboardKey{}; // 0x78

        // Functions.
    };


}
