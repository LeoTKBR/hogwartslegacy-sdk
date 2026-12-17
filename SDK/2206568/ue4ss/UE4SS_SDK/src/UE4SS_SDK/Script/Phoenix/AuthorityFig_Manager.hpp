#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Manager.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAuthorityFig_Manager : public WSDK::UNPC_Manager
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xE0

        // Functions.
    };


}
