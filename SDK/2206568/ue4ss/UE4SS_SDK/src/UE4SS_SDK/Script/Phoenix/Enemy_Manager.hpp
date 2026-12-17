#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Manager.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Manager : public WSDK::UNPC_Manager
    {
    public:
        // Properties.
        uint8 padding_1[0xB0]{}; // 0xE0
        TArray<FEnemy_AttackGroup> AttackGroupList{}; // 0x190
        uint8 padding_2[0x18]{}; // 0x1A0

        // Functions.
    };


}
