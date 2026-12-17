#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEdGraphNode;
    class UEdGraphSchema;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UEdGraph : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSubclassOf<UEdGraphSchema> Schema{}; // 0x28
        TArray<UEdGraphNode*> Nodes{}; // 0x30
        uint8 bEditable : 1{}; // 0x40 (0x1)
        uint8 bAllowDeletion : 1{}; // 0x40 (0x2)
        uint8 bAllowRenaming : 1{}; // 0x40 (0x4)
        uint8 padding_1[0x1F]{}; // 0x41

        // Functions.
    };


}
