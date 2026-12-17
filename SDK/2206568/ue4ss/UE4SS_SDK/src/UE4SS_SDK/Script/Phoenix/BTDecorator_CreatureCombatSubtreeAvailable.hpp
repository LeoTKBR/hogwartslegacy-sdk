#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>

namespace WSDK
{
    class UCreatureCombatData;

    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_CreatureCombatSubtreeAvailable : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        UCreatureCombatData* CombatData{}; // 0x68

        // Functions.
    };


}
