#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EdGraphNode.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEdGraphNode_Documentation : public WSDK::UEdGraphNode
    {
    public:
        // Properties.
        FString Link{}; // 0x98
        FString Excerpt{}; // 0xA8

        // Functions.
    };


}
