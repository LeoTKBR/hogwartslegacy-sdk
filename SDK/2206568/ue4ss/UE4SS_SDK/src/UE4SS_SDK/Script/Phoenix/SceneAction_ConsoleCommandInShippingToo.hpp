#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_ConsoleCommandBase.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ConsoleCommandInShippingToo : public WSDK::USceneAction_ConsoleCommandBase
    {
    public:
        // Properties.
        bool bInShippingToo{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
