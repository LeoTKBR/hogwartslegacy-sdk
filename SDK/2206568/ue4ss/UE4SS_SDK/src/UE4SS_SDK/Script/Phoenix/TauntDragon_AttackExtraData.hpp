#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackExtraData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UTauntDragon_AttackExtraData : public WSDK::UEnemy_AttackExtraData
    {
    public:
        // Properties.
        FString TargetObjectName{}; // 0x28
        float AddedAttackScore{}; // 0x38
        bool bDoDebugDraw{}; // 0x3C
        bool bForceThisAttack{}; // 0x3D
        uint8 padding_1[0x2]{}; // 0x3E

        // Functions.
    };


}
