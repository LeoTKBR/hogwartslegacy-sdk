#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemySpiderAISpawnType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyAISpawnData.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAISpiderSpawnData : public WSDK::UEnemyAISpawnData
    {
    public:
        // Properties.
        EEnemySpiderAISpawnType Type{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float DescendSpeed{}; // 0x2C
        float FallGravityScale{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
