#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/BTService_CameraBase.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_CameraCombat : public WSDK::UBTService_CameraBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        FBlackboardKeySelector InCombatKey{}; // 0x78
        uint8 padding_2[0x18]{}; // 0xA0
        FBlackboardKeySelector NumAwareEnemiesKey{}; // 0xB8
        FBlackboardKeySelector NumAggroEnemiesKey{}; // 0xE0
        FBlackboardKeySelector NumAttackingEnemiesKey{}; // 0x108

        // Functions.
    };


}
