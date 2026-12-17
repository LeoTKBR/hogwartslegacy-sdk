#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>

namespace WSDK
{
    class UCreatureCombatData;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Creature_ActiveCombatData : public WSDK::UBTService
    {
    public:
        // Properties.
        UCreatureCombatData* CombatData{}; // 0x70
        bool bMarkActive{}; // 0x78
        bool bExecutingAttack{}; // 0x79
        uint8 padding_1[0x6]{}; // 0x7A

        // Functions.
    };


}
