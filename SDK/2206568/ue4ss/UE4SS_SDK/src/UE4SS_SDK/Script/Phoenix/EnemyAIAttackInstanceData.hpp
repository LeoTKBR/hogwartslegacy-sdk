#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UEnemy_AttackExtraData;

    // Super Size: 0x28
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAIAttackInstanceData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x140]{}; // 0x28
        UEnemy_AttackExtraData* extraData{}; // 0x168
        uint8 padding_2[0x80]{}; // 0x170

        // Functions.
    };


}
