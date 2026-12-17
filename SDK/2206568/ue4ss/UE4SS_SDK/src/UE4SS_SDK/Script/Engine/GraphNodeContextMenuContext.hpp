#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UBlueprint;
    class UEdGraph;
    class UEdGraphNode;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGraphNodeContextMenuContext : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UBlueprint* Blueprint{}; // 0x28
        UEdGraph* Graph{}; // 0x30
        UEdGraphNode* Node{}; // 0x38
        uint8 padding_1[0x8]{}; // 0x40
        bool bIsDebugging{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
    };


}
