#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_PerceptionUpdate.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Target_PerceptionUpdate : public WSDK::UNPC_PerceptionUpdate
    {
    public:
        // Properties.
        uint8 padding_1[0xC0]{}; // 0x40

        // Functions.
    };


}
