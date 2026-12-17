#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionConsoleVariable.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_ConsoleBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ConsoleVariables : public WSDK::USceneAction_ConsoleBase
    {
    public:
        // Properties.
        TArray<FSceneActionConsoleVariable> Variables{}; // 0x88
        bool bInShippingToo{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
